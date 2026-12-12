cmake_minimum_required(VERSION 3.16)
project(lesson1 C ASM)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

set(LINKER_SCRIPT ${CMAKE_CURRENT_SOURCE_DIR}/STM32F446RETX_FLASH.ld)
set(STARTUP_FILE ${CMAKE_CURRENT_SOURCE_DIR}/startup_stm32f446xx.s)

add_executable(lesson1.elf
    main.c
    ${STARTUP_FILE}
)

set(MCU_FLAGS
    -mcpu=cortex-m4
    -mthumb
    -mfpu=fpv4-sp-d16
    -mfloat-abi=hard
)

target_compile_options(lesson1.elf PRIVATE
    ${MCU_FLAGS}
    -Wall
    -Wextra
    -fdata-sections
    -ffunction-sections
    -g3
    -O0
)

target_link_options(lesson1.elf PRIVATE
    ${MCU_FLAGS}
    -T${LINKER_SCRIPT}
    -Wl,-Map=${CMAKE_CURRENT_BINARY_DIR}/lesson1.map
    -Wl,--gc-sections
    --specs=nosys.specs
    --specs=nano.specs
)
