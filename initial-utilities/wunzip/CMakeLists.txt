cmake_minimum_required(VERSION 3.28)
project(wunzip LANGUAGES C)
set(CMAKE_C_STANDARD 17)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
add_executable(wunzip
    wunzip.c
)
target_compile_options(wunzip PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)