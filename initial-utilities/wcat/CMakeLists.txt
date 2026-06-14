cmake_minimum_required(VERSION 3.28)
project(wcat LANGUAGES C)
set(CMAKE_C_STANDARD 17)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
add_executable(wcat
    wcat.c
)
target_compile_options(wcat PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)