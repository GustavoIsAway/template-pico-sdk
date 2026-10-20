cmake_minimum_required(VERSION 3.12)

#Pull in PICO SDK (must be before project)
if(NOT DEFINED PICO_SDK_PATH)
  set(PICO_SDK_PATH $ENV{PICO_SDK_PATH})
endif()

include(pico_sdk_import.cmake)

project(main C CXX ASM)
set(CMAKE_C_STANDARD 17)
set(CMAKE_CXX_STANDARD 17)

set(PICO_EXAMPLES_PATH ${PROJECT_SOURCE_DIR})

#Initialize the SDK
pico_sdk_init()

add_executable(main
  main.c
)

# pull pico_stdlib which pulls in commonlib
target_link_libraries(main pico_stdlib)
pico_add_extra_outputs(main)
