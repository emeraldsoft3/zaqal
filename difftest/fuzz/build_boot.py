import os
import subprocess

DRAM_SIZE = 8 * 1024 * 1024 # 8MB
combined = bytearray(DRAM_SIZE)

# 0. Pack BusyBox initramfs.cpio if /tmp/initramfs_root exists (or use existing initramfs.cpio)
initramfs_path = "/home/emerald/zaqal/difftest/fuzz/initramfs.cpio"
busybox_bin = "/tmp/busybox_build/busybox-1.36.1/busybox"
if os.path.exists(busybox_bin):
    root = "/tmp/initramfs_root"
    subprocess.run(["rm", "-rf", root], check=True)
    for d in ["bin", "sbin", "usr/bin", "usr/sbin", "proc", "sys", "dev", "tmp", "etc"]:
        os.makedirs(os.path.join(root, d), exist_ok=True)
    subprocess.run(["cp", busybox_bin, os.path.join(root, "bin/busybox")], check=True)
    applets = [
        "sh", "ash", "ls", "cat", "echo", "mount", "umount", "ps", "uname",
        "free", "mkdir", "rm", "cp", "mv", "grep", "pwd", "clear", "sleep",
        "poweroff", "top", "dmesg", "id", "whoami", "env", "head", "tail", "wc"
    ]
    for cmd in applets:
        os.symlink("busybox", os.path.join(root, "bin", cmd))
    init_c = (
        '#include <sys/mount.h>\n'
        '#include <sys/stat.h>\n'
        '#include <unistd.h>\n'
        'int main(void) {\n'
        '    mkdir("/proc", 0755);\n'
        '    mkdir("/sys", 0755);\n'
        '    mount("none", "/proc", "proc", 0, 0);\n'
        '    mount("none", "/sys", "sysfs", 0, 0);\n'
        '    const char msg[] = "\\n==========================================\\n'
        '  Welcome to Zaqal RV64GCV BusyBox Linux!\\n'
        '==========================================\\n";\n'
        '    write(1, msg, sizeof(msg) - 1);\n'
        '    char *argv[] = {"/bin/sh", 0};\n'
        '    char *envp[] = {"PATH=/bin:/sbin:/usr/bin:/usr/sbin", "HOME=/", "TERM=vt100", 0};\n'
        '    execve("/bin/sh", argv, envp);\n'
        '    return 1;\n'
        '}\n'
    )
    init_c_path = "/tmp/zaqal_init.c"
    with open(init_c_path, "w") as f:
        f.write(init_c)
    init_file = os.path.join(root, "init")
    subprocess.run(["riscv64-linux-gnu-gcc", "-O2", "-static", init_c_path, "-o", init_file], check=True)
    subprocess.run(
        f"cd {root} && find . | cpio -o -H newc > {initramfs_path}",
        shell=True, check=True
    )
    print(f"Packed BusyBox initramfs at {initramfs_path}")

initrd_start = 0x80500000
initrd_data = b""
if os.path.exists(initramfs_path):
    with open(initramfs_path, "rb") as f:
        initrd_data = f.read()
    initrd_end = initrd_start + len(initrd_data)
    with open("/home/emerald/zaqal/difftest/fuzz/zaqal.dts", "r") as f:
        dts = f.read()
    initrd_props = (
        f'        linux,initrd-start = <0x0 0x{initrd_start:08x}>;\n'
        f'        linux,initrd-end = <0x0 0x{initrd_end:08x}>;\n'
    )
    if "linux,initrd-start" not in dts:
        dts = dts.replace(
            '        stdout-path = "/soc/serial@10000000:115200";\n',
            '        stdout-path = "/soc/serial@10000000:115200";\n' + initrd_props
        )
    tmp_dts = "/tmp/zaqal_initrd.dts"
    with open(tmp_dts, "w") as f:
        f.write(dts)
    subprocess.run(["dtc", "-I", "dts", "-O", "dtb", "-o", "/home/emerald/zaqal/difftest/fuzz/zaqal.dtb", tmp_dts], check=True)
    print(f"Compiled DTB with initrd 0x{initrd_start:08x}..0x{initrd_end:08x}")

# 1. ZSBL at 0x0 (0x80000000)
with open("/home/emerald/zaqal/difftest/fuzz/zsbl.bin", "rb") as f:
    zsbl = f.read()
combined[0:len(zsbl)] = zsbl
print(f"Placed ZSBL at 0x0 ({len(zsbl)} bytes)")

# 2. OpenSBI fw_jump at 0x10000 (0x80010000)
with open("/home/emerald/opensbi/build/platform/generic/firmware/fw_jump.bin", "rb") as f:
    fw_jump = f.read()
combined[0x10000:0x10000 + len(fw_jump)] = fw_jump
print(f"Placed OpenSBI fw_jump at 0x10000 ({len(fw_jump)} bytes)")

# 3. Linux Kernel Image at 0x200000 (0x80200000)
with open("/home/emerald/zaqal/difftest/fuzz/linux_image.bin", "rb") as f:
    payload = f.read()
combined[0x200000:0x200000 + len(payload)] = payload
print(f"Placed Linux kernel Image at 0x200000 ({len(payload)} bytes)")

# 4. DTB at 0x400000 (0x80400000)
with open("/home/emerald/zaqal/difftest/fuzz/zaqal.dtb", "rb") as f:
    dtb = f.read()
combined[0x400000:0x400000 + len(dtb)] = dtb
print(f"Placed DTB at 0x400000 ({len(dtb)} bytes)")

# 5. Initramfs at 0x500000 (0x80500000)
if initrd_data:
    combined[0x500000:0x500000 + len(initrd_data)] = initrd_data
    print(f"Placed BusyBox initramfs at 0x500000 ({len(initrd_data)} bytes)")

out_path = "/home/emerald/zaqal/difftest/fuzz/combined_boot.bin"
with open(out_path, "wb") as f:
    f.write(combined)
print(f"Successfully generated {out_path} ({len(combined)} bytes)")
