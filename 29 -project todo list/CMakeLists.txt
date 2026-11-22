cmake_minimum_required(VERSION 3.20)

project(To_Do_List_Project VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(runprogram
    app/main.cpp
    src/logic.cpp
)

target_include_directories(runprogram
    PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)

# Enable Compiler Warnings
# Adding warning flags to runprogram helps catch the exact kinds of issues we spotted earlier (like uninitialized variables or signed/unsigned comparisons) at compile time:
if(MSVC)
    target_compile_options(runprogram PRIVATE /W4)
else()
    target_compile_options(runprogram PRIVATE -Wall -Wextra -Wpedantic)
endif()