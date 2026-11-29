cmake_minimum_required(VERSION 4.3)
project(lab06_trip_audit C)

set(CMAKE_C_STANDARD 11)

add_executable(lab06_trip_audit main.c
        order.c
        order.h)
