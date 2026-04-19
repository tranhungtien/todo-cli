cmake_minimum_required(VERSION 3.20)
project(TodoCLI VERSION 1.0)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)
add_compile_options(-Wall -Wextra)

add_executable(todo
    src/main.cpp
    src/todo.cpp
    src/storage.cpp
)

target_include_directories(todo PRIVATE include/)