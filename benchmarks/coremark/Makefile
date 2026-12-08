CC      = riscv64-linux-gnu-gcc
OBJCOPY = riscv64-linux-gnu-objcopy
OBJDUMP = riscv64-linux-gnu-objdump

ITERATIONS ?= 10
OPT_FLAGS  ?= -O3 -funroll-loops

CFLAGS = -march=rv64gc -mabi=lp64d -mcmodel=medany -fno-pie $(OPT_FLAGS) \
         -ffreestanding -nostdlib -nostartfiles -I. \
         -DITERATIONS=$(ITERATIONS) -DPERFORMANCE_RUN=1 \
         -DFLAGS_STR="\"$(OPT_FLAGS) -march=rv64gc -mabi=lp64d\""

LDFLAGS = -T link.ld -nostdlib -nostartfiles -no-pie -lgcc

SRCS = crt0.S core_main.c core_list_join.c core_matrix.c core_state.c core_util.c core_portme.c ee_printf.c

all: coremark.bin coremark.dump

coremark.elf: $(SRCS) link.ld
	$(CC) $(CFLAGS) $(SRCS) -o $@ $(LDFLAGS)

coremark.bin: coremark.elf
	$(OBJCOPY) -O binary $< $@

coremark.dump: coremark.elf
	$(OBJDUMP) -d $< > $@

clean:
	rm -f coremark.elf coremark.bin coremark.dump
