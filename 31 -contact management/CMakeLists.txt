cmake_minimum_required( VERSION 3.20)

project(contactManager VERSION 1.0 LANGUAGES CXX)

set( CMAKE_CXX_STANDARD 20 )
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable( run
    app/main.cpp
    src/logic.cpp 
)

target_include_directories(run
    PRIVATE
${PROJECT_SOURCE_DIR}/include
)


if(MSVC)
    target_compile_options(run PRIVATE /W4)
else()
    target_compile_options(run PRIVATE -Wall -Wextra -Wpedantic)
endif()
