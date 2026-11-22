cmake_minimum_required( VERSION 3.10)

project(My_Banking_Project VERSION 1.0 LANGUAGES CXX)


set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(mybank
    app/main.cpp
    src/help.cpp 
)

target_include_directories(mybank
    PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)