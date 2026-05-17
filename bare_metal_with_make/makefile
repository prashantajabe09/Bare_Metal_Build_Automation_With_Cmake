CC= arm-none-eabi-gcc
MACHINE= cortex-m3
CFLAGS= -c -mcpu=$(MACHINE) -mthumb -mfloat-abi=soft -Wall -O0 -g
LDFLAGS= -mcpu=$(MACHINE) -mthumb -mfloat-abi=soft --specs=nano.specs -T Stm32_ls.ld -Wl,-Map=BareMetal.map
OBJCOPY= arm-none-eabi-objcopy

main.o:main.c
	$(CC) $(CFLAGS) main.c -o main.o
 
Stm32_Startup.o:Stm32_Startup.c
	$(CC) $(CFLAGS) Stm32_Startup.c -o Stm32_Startup.o

syscalls.o:syscalls.c
	$(CC) $(CFLAGS) syscalls.c -o syscalls.o

BareMetal.elf:main.o Stm32_Startup.o syscalls.o
	$(CC) $(LDFLAGS) main.o Stm32_Startup.o syscalls.o -o BareMetal.elf

BareMetal.hex:BareMetal.elf
	$(OBJCOPY) -O ihex BareMetal.elf BareMetal.hex
 
BareMetal.bin:BareMetal.elf
	$(OBJCOPY) -O binary BareMetal.elf BareMetal.bin