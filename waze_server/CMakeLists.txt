cmake_minimum_required(VERSION 3.10)
project(MyProject)

# Define an executable
add_executable(MyTarget src/main.cpp)
# Set the output directory for the executable
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/build)
