# Pixel Art Gallery Card — Sunny Pixel House

Programming Fundamentals GUI Assignment implemented in C++ using **Raylib**.

## Student Details

* **Name:** Ursham Wahab
* **Roll No:** 260201044
* **Section:** CS-07(A)
* **Card:** #01

## Project Details

* **GUI Library:** Raylib
* **Source File:** `gui.cpp`
* **Grid Size:** 24 × 24 (576 total cells)
* **Colors Used:** 9 distinct colors (codes `0`–`8`)
* **PF Concepts Used:** Variables, `string`, 1D & 2D arrays, nested `for` loops, `if`, `switch`, and a simple helper function (no OOP, pointers, recursion, or advanced STL).

## Build & Run Command

**Linux (Ubuntu):**

```bash
g++ gui.cpp -o gui -lraylib -lGL -lm -lpthread -ldl -lrt -lX11 && ./gui
```

**Windows (MinGW / Raylib):**

```bash
g++ gui.cpp -o gui.exe -lraylib -lopengl32 -lgdi32 -lwinmm && ./gui.exe
```

