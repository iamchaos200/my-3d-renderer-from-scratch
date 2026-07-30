cmake_minimum_required(VERSION 3.15)
project(my3drenderer CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Keep an eye on warnings - they catch real bugs in raster/math code
if (MSVC)
    add_compile_options(/W4)
else()
    add_compile_options(-Wall -Wextra -Wpedantic)
endif()

add_executable(renderer
    src/main.cpp
)

target_include_directories(renderer PRIVATE include)

# Debug builds unoptimized for easier stepping through in the debugger,
# Release builds optimized once you start caring about frame times.
set(CMAKE_CXX_FLAGS_DEBUG "-g -O0")
set(CMAKE_CXX_FLAGS_RELEASE "-O3")
