# C Preprocessor Project

## About the Project

This is my C Preprocessor project, developed as part of my learning.

The main aim of this project is to understand how a preprocessor works and how it processes a C source file before compilation.

I have implemented the following features:

## Features

1. **Comment Removal**
   - Removes single-line comments (//).
   - Removes multi-line comments (/* */).

2. **File Inclusion**
   - Reads header files specified using #include.
   - Copies the header file contents into the output file.

3. **Macro Substitution**
   - Identifies and stores macros defined using #define.
   - Replaces macro names with their corresponding values.
   - Supports simple macros and basic function-like macros.

## Files Used

- main.c – Main program.
- comment_removal.c and comment_removal.h – Comment removal.
- file_inclusion.c and file_inclusion.h – Header file inclusion.
- macro_handler.c and macro_handler.h – Macro handling.
- Makefile – Compiles all the source files.

## How to Compile

Run the following command:
make

## How to Run
./mypreprocessor input.c

For example:
./mypreprocessor macro.c

The processed output is generated as macro.i.

**Learning Outcome**

Through this project, I learned about file handling in C, command-line arguments, string operations, modular programming, macro substitution and using a Makefile to compile multiple C files.

## Learning Outcome

Through this project, I learned about file handling in C, command-line arguments, string operations, modular programming, macro substitution and using a Makefile to comp
