# Physics Engine

A small 2D physics simulation built with C++ and [raylib](https://www.raylib.com/).

## Features

- Gravity simulation
- Ball bouncing
- Wall collision detection
- Restitution (energy loss on collisions)
- Multiple balls using `std::vector`
- Individual ball properties and colors

## Technologies

- C++
- raylib

## Requirements

- C++ compiler (GCC, Clang, or MSVC)
- raylib
- Git

## Installation

### 1. Clone the repository

```bash
git clone YOUR_REPOSITORY_URL
cd cpp-physics-engine
```

### 2. Install raylib

You need to install raylib before compiling the project.

**Windows (MSYS2 UCRT64)**

1. Install [MSYS2](https://www.msys2.org/).
2. Open the **MSYS2 UCRT64** terminal.
3. Update your packages:

```bash
pacman -Syu
```

4. Install GCC and raylib:

```bash
pacman -S mingw-w64-ucrt-x86_64-gcc mingw-w64-ucrt-x86_64-raylib
```

5. Make sure your compiler is available in the UCRT64 environment.

### Other operating systems

- **Linux:** Install raylib and its development dependencies using your distribution's package manager or follow the [official installation guide](https://github.com/raysan5/raylib/wiki/Working-on-GNU-Linux).
- **macOS:** Follow the [official raylib installation guide](https://github.com/raysan5/raylib/wiki/Working-on-macOS).

## Building and Running

From the project directory, compile using GCC:

```bash
g++ main.cpp -o physics-engine.exe -lraylib -lopengl32 -lgdi32 -lwinmm
```

Run the executable:

```bash
./physics-engine.exe
```

**Note:** The compilation command above is for Windows with a compatible MinGW/raylib installation. Other platforms require different linker flags.

## Status

Currently a learning project. More physics features coming soon!