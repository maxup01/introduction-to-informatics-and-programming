cmake_minimum_required(VERSION 3.16)

project(Prime C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(prime STATIC ${CMAKE_CURRENT_SOURCE_DIR}/src/prime.c)
target_include_directories(prime PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

add_executable(primep ${CMAKE_CURRENT_SOURCE_DIR}/src/main.c)
target_link_libraries(primep prime)
