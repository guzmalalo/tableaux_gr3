cmake_minimum_required(VERSION 4.0)
project(tableaux C)

set(CMAKE_C_STANDARD 11)

# EXO 1300
add_executable(tableaux main.c tab.c tab.h)

# EXO 1301
add_executable(EXO1301 main_1301.c tab.c tab.h)