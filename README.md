# Stack Application Using Templates in C++

## Project Overview
This mini project implements a generic Stack application in C++ using templates to support multiple data types such as int, char, float, double, and string.  
The objective of this project is to understand stack data structure operations, generic programming using templates, and menu-driven application design using Object-Oriented Programming concepts.

## Features Implemented
The project includes the following features:
- Menu-driven main program with continuous execution
- Stack implementation using C++ templates to handle multiple data types
- Support for stack operations such as push, pop, and display
- Proper handling of stack overflow and stack underflow conditions
- Option to continue using an existing stack or create a new stack
- User input validation with limited chances for incorrect selections
- Colored console output for better user interaction

## Stack Operations Implemented
The following stack operations are implemented in the project:
- Push element into stack
- Pop element from stack
- Display stack elements
- Delete all elements from stack
- Return to main menu

## Concepts Used
This project uses the following C++ concepts:
- Templates (Generic Programming)
- Stack Data Structure
- Object-Oriented Programming (OOP)
- Static data members
- Control statements and loops
- User input validation

## Project Files
The project consists of the following files:
- header.h : Contains the template-based Stack class definition
- main.cpp : Contains the menu-driven stack application logic
- Makefile : Build instructions
- README.md : Project documentation

## Compilation and Execution
To compile and run the project using Makefile:
make
./stack

To compile and run the project manually without Makefile:
g++ main.cpp -o stack
./stack

## Working Description
The application starts with a main menu where the user selects the required data type for stack operations such as int, char, float, double, or string. Based on the selected data type, a corresponding stack instance is created using C++ templates. Users can perform push, pop, and display operations through a submenu. The program continuously checks for stack overflow and stack underflow conditions and displays appropriate messages. If the same data type is selected again, the user is prompted to continue with the existing stack or create a new stack. This design helps in understanding stack behavior, template usage, and menu-driven program flow in C++.

## Applications
This project can be used for:
- Academic mini projects
- Learning stack data structure implementation
- Understanding templates and generic programming in C++
- Practicing menu-driven programming
- Interview preparation for data structures and C++ fundamentals

## Author
Sreenivasulu Gadidala
