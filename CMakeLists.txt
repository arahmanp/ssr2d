cmake_minimum_required(VERSION 3.20)

project(SSR2D
    LANGUAGES C
    VERSION 0.1.0
    DESCRIPTION "A simple 2D software rasterizer"
)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(${CMAKE_PROJECT_NAME}
    src/main.c
)

target_include_directories(${CMAKE_PROJECT_NAME}
    PRIVATE
        include
)
