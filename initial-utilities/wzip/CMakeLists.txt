cmake_minimum_required(VERSION 3.28)
project(wzip LANGUAGES C)
set(CMAKE_C_STANDARD 17)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
add_executable(wzip
    wzip.c
)
target_compile_options(wzip PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)