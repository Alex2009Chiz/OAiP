cmake_minimum_required(VERSION 4.3)
project(lab05_trip_audit C)

set(CMAKE_C_STANDARD 11)

add_executable(lab05_trip_audit main.c
        order.c
        order.h)
