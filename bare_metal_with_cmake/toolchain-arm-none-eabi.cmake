# Tell CMake this is NOT a normal system

# Bare Metal System without the OS
set(CMAKE_SYSTEM_NAME Generic) 

# Target Processor is cortex-M3
set(CMAKE_SYSTEM_PROCESSOR cortex-m3)

# Specify cross compiler
set(CMAKE_C_COMPILER arm-none-eabi-gcc)

#specify the ASM Compiler
set(CMAKE_ASM_COMPILER arm-none-eabi-gcc)

# TO genrate the extra hex and bin
set(CMAKE_OBJCOPY arm-none-eabi-objcopy)

#To output the size of the Executable
set(CMAKE_SIZE_UTIL arm-none-eabi-size)

# Prevent CMake from trying to run compiled binaries
set(CMAKE_TRY_COMPILE_TARGET_TYPE STATIC_LIBRARY)

# CPU + architecture flags
set(MCU_FLAGS "-mcpu=cortex-m3 -mthumb -mfloat-abi=soft")

# Compiler flags
set(CMAKE_C_FLAGS "${MCU_FLAGS} -Wall -O0 ")

# Linker flags
set(CMAKE_EXE_LINKER_FLAGS "${MCU_FLAGS} --specs=nano.specs")