cmake_minimum_required(VERSION 3.22)

project(BareMetal
		VERSION 1.0.1
		DESCRIPTION "Bare Metal Embedded Build USING CMAKE"
		LANGUAGES C
		)

add_executable(BareMetal
			   main.c
			   Stm32_Startup.c
			   syscalls.c
			   )
	
set_target_properties(BareMetal PROPERTIES SUFFIX ".elf")

	
target_link_options(BareMetal PRIVATE   
	-T${CMAKE_SOURCE_DIR}/Stm32_ls.ld
	-Wl,-Map=final.map
)

add_custom_command(TARGET BareMetal POST_BUILD
    COMMAND arm-none-eabi-objcopy -O binary BareMetal.elf BareMetal.bin
    COMMAND arm-none-eabi-objcopy -O ihex BareMetal.elf BareMetal.hex
)