cmake_minimum_required(VERSION 3.28)
project(wgrep LANGUAGES C)
set(CMAKE_C_STANDARD 17)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
add_executable(wgrep
    wgrep.c
)
target_compile_options(wgrep PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)