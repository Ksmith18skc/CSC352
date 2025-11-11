# CSC352 - Systems Programming and Unix

This repository contains coursework and programming assignments for **CSC352: Systems Programming and Unix**, focusing on C programming, Unix/Linux systems, and fundamental data structures and algorithms.

## 📚 Course Overview

This course covers systems programming concepts including:
- C programming language fundamentals
- Memory management and dynamic allocation
- Data structures (linked lists, arrays)
- String manipulation and processing
- File I/O and standard input/output
- Algorithm implementation
- Unix/Linux development environment

## 📁 Repository Structure

The repository is organized into assignment directories (`assg1` through `assg6`), with each assignment containing multiple programming problems:

```
CSC352-Systems-Programming-and-Unix/
├── ass1/          # Alternative assignment 1 directory
├── assg1/         # Assignment 1: Basic C programming
│   ├── prob1/     # Factorial checker
│   ├── prob2/     # Prime number generator
│   └── prob3/     # Sum and reverse operations
├── assg2/         # Assignment 2: String processing
│   ├── prob1/     # Anagram finder
│   └── prob2/     # Base conversion
├── assg3/         # Assignment 3: Counting and sorting
│   ├── prob1/     # Integer counter
│   ├── prob2/     # Array rotation
│   └── prob3/     # Additional counting problems
├── assg4/         # Assignment 4: String mathematics
│   └── prob1/     # String-based arithmetic operations
├── assg5/         # Assignment 5: Linked lists
│   ├── prob1/     # Integer counting with linked lists
│   └── prob2/     # Sum line processing
└── assg6/         # Assignment 6: Advanced problems
    └── prob1/     # Extended anagram processing
```

## 🔧 Assignments Overview

### Assignment 1: Basic C Programming
- **Problem 1 (isFactorial)**: Determines if a number is a factorial of some integer
- **Problem 2 (getPrime)**: Finds prime numbers
- **Problem 3 (sumReverse)**: Performs sum and reverse operations on numbers

### Assignment 2: String Processing
- **Problem 1 (anagrams)**: Identifies anagrams from a list of words
- **Problem 2 (changeBase)**: Converts numbers between different bases

### Assignment 3: Data Structures and Counting
- **Problem 1 (count)**: Counts occurrences of integers using arrays
- **Problem 2 (rotate)**: Performs array rotation operations
- **Problem 3**: Additional counting and sorting exercises

### Assignment 4: String Mathematics
- **Problem 1 (strmath)**: Implements arithmetic operations (addition and subtraction) on string representations of large numbers

### Assignment 5: Dynamic Data Structures
- **Problem 1 (count2)**: Implements integer counting using linked lists
- **Problem 2 (sumLine)**: Processes and sums values from input lines

### Assignment 6: Advanced Topics
- **Problem 1**: Extended anagram processing with advanced features

## 🛠️ Technologies Used

- **Language**: C (C99/C11 standard)
- **Build System**: Make (Makefiles included in some assignments)
- **Development Environment**: Unix/Linux
- **Standard Libraries**: stdio.h, stdlib.h, string.h, ctype.h

## 🚀 Compilation and Execution

### For programs with Makefiles:
```bash
cd assg5/prob1/
make
./count2 < input.txt
```

### For programs without Makefiles:
```bash
cd assg1/prob1/
gcc -o isFactorial isFactorial.c
./isFactorial < input.txt
```

### General Compilation:
```bash
gcc -Wall -std=c99 -o program_name source_file.c
./program_name
```

## 📝 Key Programming Concepts

- **Input/Output**: Reading from stdin using `scanf`, `fgets`, and processing until EOF
- **Error Handling**: Proper error messages to stderr and appropriate exit codes
- **Memory Management**: Dynamic memory allocation with `malloc` and proper cleanup with `free`
- **Data Structures**: Implementation of linked lists, arrays, and custom structures
- **String Manipulation**: Character-by-character processing, string comparison, and transformations
- **Algorithms**: Sorting, counting, searching, and pattern matching
- **Pointers**: Extensive use of pointers for data manipulation and dynamic structures

## 👤 Author

**Kory Smith**

## 📄 License

This repository contains academic coursework. Please refer to your institution's academic integrity policy before using this code.

## 📌 Notes

- Programs handle edge cases including invalid input, memory allocation failures, and boundary conditions
- Error messages are properly directed to stderr
- Programs follow Unix conventions for input/output and exit codes
- Code includes comments explaining logic and implementation details
