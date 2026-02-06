cmake_minimum_required(VERSION 3.15)
project(sparkCAN)

set(CMAKE_CXX_STANDARD 11)

# Find Python and pybind11
find_package(Python COMPONENTS Interpreter Development REQUIRED)

# Get pybind11 cmake directory
execute_process(
    COMMAND "${Python_EXECUTABLE}" -c "import pybind11; print(pybind11.get_cmake_dir())"
    OUTPUT_VARIABLE pybind11_DIR
    OUTPUT_STRIP_TRAILING_WHITESPACE
    RESULT_VARIABLE pybind11_result
)

# Set as cache variable so find_package can see it
set(pybind11_DIR "${pybind11_DIR}" CACHE PATH "Path to pybind11 cmake config")

find_package(pybind11 REQUIRED)

# Create the Python module
pybind11_add_module(sparkCAN main.cpp)