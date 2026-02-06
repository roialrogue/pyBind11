#include <pybind11/pybind11.h>

namespace py = pybind11;

float some_fn(float a, float b) 
{
    return a + b;
}

PYBIND11_MODULE(sparkCAN, handle)
{
    handle.doc() = "A test module"; // Optional module docstring
    handle.def("some_fn", &some_fn, "A function that adds two floats");
}