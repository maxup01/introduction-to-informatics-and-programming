cmake_minimum_required(VERSION 3.16)

project(Totient C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(totient STATIC ${CMAKE_CURRENT_SOURCE_DIR}/src/totient.c)
target_include_directories(totient PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

add_executable(program ${CMAKE_CURRENT_SOURCE_DIR}/src/main.c)
target_link_libraries(program PRIVATE totient)
