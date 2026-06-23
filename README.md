# Bird Activity Simulator
Hey there!
Welcome to the Bird Activity Simulator! This is a C++ project that simulates various activities of different bird species across seasons and regions (North America and Africa). It is built as a clean, modular demonstration of key object-oriented design patterns.

## Tech Stack & Design Patterns
* C++ (C++14/C++17)
* **Abstract Factory Pattern** (for creating regional birds)
* **Strategy Pattern** (for executing seasonal activities)
* **Builder Pattern** (for species-specific nest construction)
* **Google Test** (for unit testing)
* **Doxygen** (for generating HTML documentation)
* **Makefile** (for build automation)

## Instructions

### 1. Compile and Run the Simulator
You can compile and run the simulator using the provided Makefile:
```bash
make play_game
./game
```

Alternatively, you can compile manually using `g++`:
```bash
g++ -std=c++17 -Wall -Wextra -I include -o game src/*.cpp src/project/main.cpp
./game
```

### 2. Run Tests
To compile and run unit tests (requires Google Test `gtest` library):
```bash
make test_game
./test_game
```

### 3. Generate Code Documentation
To generate HTML code documentation using Doxygen:
```bash
make docs
```

### 4. Clean Build Files
To clean all compiled executable files, object files, and coverage reports:
```bash
make clean
```
