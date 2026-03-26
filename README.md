# Tic-Tac-Toe

A Tic-Tac-Toe game built with C++ and SDL2.

## Prerequisites
- **MinGW / g++**: A C++14 compliant compiler.
- **Make**: To run the provided `Makefile`.
- **SDL2 & SDL2_image**: The development libraries should be installed. The `Makefile` expects SDL2 at `C:/dev/SDL2/`.

## How to Build and Run
This project uses a standard `Makefile`. Simply run:

```sh
# To build and run the game directly
make run
```

### Other Make Commands
- `make` or `make debug`: Compiles the debug build.
- `make release`: Compiles the optimized release build.
- `make clean`: Cleans up the generated build files (`bin/`, `obj/`, `deps/`).

## Directories
- `src/`: C++ source files
- `include/`: C++ header files
- `res/`: Game resources (images, sounds, etc.). These get copied to the output directory upon building.
