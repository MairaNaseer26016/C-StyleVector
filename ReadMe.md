C-Style Vector

Members: 
1. Maira Naseer - BSAI26016
2. Waleed Bin Yasir - BSAI26063

Project Overview

C-Style Vector is a dynamic array library developed in c++ 
using manual memory management. It provides vector functionality.
The project uses dynamic memory allocation and supports different
data types.

Features:
1. Create a vector
2. Add elements using push()
3. Remove last element using pop()
4. Access elements using get()
5. Update elements using set()
6. Insert elements
7. Remove element at a specific index
8. Get the size and capacity of vector
9. Increase the capacity automatically
10. Reserve memory
11. Change the size of vector
12. Reduce unused capacity using shrink()
13. Reverse the order of elements
14. Search for an element using find

Memory Management:
It uses:
1. malloc(), realloc() for allocation and resizing
2. free() for memory deletion

Different Data Types:
The vector supports different data types such as integer,
floating points and structures.

Demo Application:
The project includes a student record management system that
demonstrates the usage of library.
It has options of adding, displaying, searching and deleting
student records. 
Each record contains a student ID and cgpa.

Testing:
The project has a testing program to check vector operations.

Project Structure:
C-StyleVector
Vector.h
vector.cpp
main.cpp
test.cpp
demo.cpp
CMakeLists.txt
ReadMe.md

Technologies used:
1. C++
2. Clion
3. Git and GitHub
4. CMake

Limitations:
Memory leak verification could not be completed due 
to some error.