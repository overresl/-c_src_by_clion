cmake_minimum_required(VERSION 3.31)
project(c_src_by_clion C)

set(CMAKE_C_STANDARD 11)

# 把所有 .c 文件都编译成独立的可执行文件
file(GLOB SOURCES "*.c")
foreach(SOURCE ${SOURCES})
    get_filename_component(NAME ${SOURCE} NAME_WE)
    add_executable(${NAME} ${SOURCE})
endforeach()