## Setup!

Had to install:
https://cmake.org/download/
Make sure to choose "Add CMake to system PATH"

## Building:

### If CMakeLists.txt is changed (full reconfigure):
```bash
cd build  # (not cd ..)
rm -r -force *  # Clear build folder contents
cmake -G "MinGW Makefiles" ..
cmake --build .
```

### If CMakeLists.txt was edited (lighter approach):
```bash
cd build
cmake -G "MinGW Makefiles" ..  # Reconfigure
cmake --build .  # Build
```

### If only C++ code (main.cpp) is edited:
```bash
cd build
cmake --build .  # Just rebuild, no reconfigure needed
```

## First Time Setup:
1. Create and activate venv
2. Install pybind11: `pip install pybind11`
3. Configure: `cmake -G "MinGW Makefiles" ..`
4. Build: `cmake --build .`