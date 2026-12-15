cmake_minimum_required(VERSION 3.16)

project(solution1c C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(list STATIC ${CMAKE_CURRENT_SOURCE_DIR}/src/list.c)
target_include_directories(list PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)

add_executable(listtest ${CMAKE_CURRENT_SOURCE_DIR}/src/listtest.c)
target_link_libraries(listtest list)
