import sys, re

path = sys.argv[1] if len(sys.argv) > 1 else "/tmp/soc_probe_300k.log"
with open(path, "r", errors="ignore") as f:
    text = f.read()

chars = re.findall(r"ASCII 0x([0-9a-fA-F]+)", text)
raw = bytes([int(c, 16) for c in chars])
print(f"Total characters: {len(raw)}")
null_count = sum(1 for b in raw if b == 0)
print(f"NULL (0x00) bytes: {null_count}")
print("\n=== Decoded UART Output ===")
print(raw.decode("latin1", errors="replace"))
