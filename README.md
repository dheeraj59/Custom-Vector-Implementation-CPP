# Custom Vector Implementation in C++

## Overview

This project is a custom implementation of a dynamic array-based Vector container in C++, developed to understand the internal working of dynamic arrays and the fundamental concepts of Object-Oriented Programming.

Instead of directly using the STL `vector`, this implementation explores how dynamic memory allocation, templates, deep copying, operator overloading, and automatic capacity expansion work together to create a reusable container.

## Concepts Demonstrated

- **Dynamic Memory Allocation:** Managing array memory using `new[]` and `delete[]`.
- **Templates:** Creating a generic Vector class that can store different data types.
- **Object-Oriented Programming:** Implementing a class with constructors, a destructor, and member functions.
- **Deep Copying:** Creating independent copies of dynamically allocated arrays.
- **Copy Constructor:** Initializing a new Vector object from an existing one.
- **Copy Assignment Operator:** Assigning one Vector object to another while managing memory safely.
- **Operator Overloading:** Using `operator[]` to access and modify elements.
- **Dynamic Resizing:** Increasing the array capacity when the allocated space becomes full.

## Features

| Feature                  | Description                                   |
| ------------------------ | --------------------------------------------- |
| `push_back()`            | Adds an element to the end of the Vector      |
| `pop_back()`             | Removes the last element logically            |
| `size()`                 | Returns the number of stored elements         |
| `Capacity()`             | Returns the currently allocated capacity      |
| `operator[]`             | Provides indexed element access               |
| Copy Constructor         | Creates an independent copy of another Vector |
| Copy Assignment Operator | Copies one Vector into another                |
| Destructor               | Releases dynamically allocated memory         |

## Dynamic Resizing

When the Vector reaches its current capacity, it allocates a larger memory block and copies the existing elements into it.

The capacity is doubled during expansion to reduce the frequency of memory reallocation as new elements are inserted.

For example:

|   | Number of Elements | Capacity |
| - | ------------------ | -------- |
|   | 1                  | 1        |
|   | 2                  | 2        |
|   | 3                  | 4        |
|   | 5                  | 8        |
|   | 9                  | 16       |

This approach provides amortized O(1) time complexity for `push_back()` under normal conditions.

## Deep Copying

The implementation includes a copy constructor and copy assignment operator to ensure that Vector objects maintain independent memory allocations.

When one Vector is copied into another:

- A new memory block is allocated.
- Existing elements are copied into the new block.
- Both objects maintain independent storage.
- Modifying one Vector does not affect the other.

Self-assignment is also handled in the copy assignment operator.

## Example Usage

```cpp
#include <iostream>
#include "Vector.h"

using namespace std;

int main() {
    Vector<int> v1(3);

    v1.push_back(10);
    v1.push_back(20);
    v1.push_back(30);

    Vector<int> v2(5);

    v2 = v1;

    v2[0] = 500;

    cout << "V1: ";

    for(int i = 0; i < v1.size(); i++) {
        cout << v1[i] << " ";
    }

    cout << "\nV2: ";

    for(int i = 0; i < v2.size(); i++) {
        cout << v2[i] << " ";
    }

    return 0;
}
```

### Output

```text
V1: 10 20 30
V2: 500 20 30
```

The output demonstrates that modifying the copied Vector does not affect the original Vector.

## How to Compile and Run

Make sure you have a C++ compiler such as GCC installed.

Compile the program:

```bash
g++ main.cpp -o vector_demo
```

Run the executable:

```bash
./vector_demo
```

On Windows, run:

```bash
vector_demo.exe
```

## Learning Objective

The primary objective of this project is to develop a deeper understanding of how dynamic array containers work internally and how C++ concepts such as templates, memory management, constructors, destructors, and operator overloading can be used to build reusable data structures.

## Future Improvements

- Add bounds checking for indexed access.
- Implement `reserve()`, `clear()`, and `empty()`.
- Add const-correct element access.
- Implement move constructor and move assignment operator.
- Improve exception safety.
- Add automated test cases for memory management and edge cases.

---

**Author:** Dheeraj Yadav

**Language:** C++

**Project Type:** Learning Project / Custom Data Structure Implementation

