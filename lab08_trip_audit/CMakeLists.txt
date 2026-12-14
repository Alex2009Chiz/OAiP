cmake_minimum_required(VERSION 4.3)
project(lab08_trip_audit)

set(CMAKE_CXX_STANDARD 20)

add_executable(lab08_trip_audit
        order.c
        order.h
        main.c)
