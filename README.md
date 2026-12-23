# Wordle

A Wordle-style game built with C++20 and the Slint UI framework.

> Work in progress: the gameplay logic and application entry point are not implemented yet.

## Build

### Requirements

- CMake 3.21 or newer
- A C++20 compiler
- Git and internet access, so CMake can fetch Slint when it is not already installed

### Configure and compile

```sh
cmake -S . -B build -G Ninja
cmake --build build --config Release
```

The UI source is in `ui/main-window.slint`, and the C++ entry point is in `src/main.cpp`.
