# C++ Basics – My Learning Journey

Welcome! 👋

This repository is where I practise C++ from the beginning. I’m learning one concept at a time, writing small programs, making mistakes, fixing them, and building a stronger understanding of programming.

The examples are intentionally simple. Some using everyday messages, while others using basic electrical and engineering ideas to make the concepts easier to connect with real life.

## What you'll learn

| Folder | Topic | What it covers |
|---|---|---|
| `01_Hello_World` | First program | `#include`, `main()`, `cout`, comments |
| `02_Logic_Gates` | Logic operators | AND, OR, NOT and XOR |
| `03_Variables_Data_Types` | Variables | `int`, `float`, `double`, `char`, `bool`, `string`, `const` |
| `04_Conditional_Statements` | Decisions | `if`, `else if`, `else`, `switch` |
| `05_Loops` | Repetition | `for`, `while`, `do-while`, `break`, `continue` |
| `06_Practice` | Practice | A small menu-driven exercise |

## Getting started

You need a C++ compiler. Good options include:

- **Windows:** Visual Studio or MinGW-w64 (GCC)
- **Linux:** GCC (`g++`)
- **macOS:** Clang

Check that the compiler is available:

```bash
g++ --version
```

Compile and run an example from the repository folder:

```bash
g++ 01_Hello_World/hello.cpp -o hello
```

On Windows, run:

```powershell
.\hello.exe
```

On Linux or macOS, run:

```bash
./hello
```

For another example, replace the source-file path and output name:

```bash
g++ 02_Logic_Gates/and_gate.cpp -o and_gate
```

## A few C++ symbols to remember

| Symbol | Meaning |
|---|---|
| `;` | Ends most statements |
| `{ }` | Marks a code block |
| `( )` | Holds function parameters or expressions |
| `<<` | Sends data to an output stream such as `cout` |
| `>>` | Reads data from an input stream such as `cin` |
| `//` | Starts a single-line comment |
| `/* ... */` | Marks a multi-line comment |
| `#` | Begins a preprocessor directive |

## Important beginner notes

- `int` is commonly usingd for whole numbers.
- `float` and `double` store floating-point numbers; `double` generally offers more precision.
- `char` stores one character, such as `'A'`.
- `bool` stores `true` or `false`.
- `std::string` stores text.
- `sizeof(variable)` reports the size of an object in bytes. The exact size of some types can depend on the implementation.
- `const` makes an object read-only after initialization.
- `&&` and `||` are logical AND and OR.
- `&`, `|`, and `^` are bitwise AND, OR, and XOR for integer operands. They are not interchangeable with logical operators.
- `++x` increments before the expression is evaluated; `x++` increments after the current value is usingd.
- A `do-while` loop always runs its body at least once.

## Learning plan

1. Read the example and its comments.
2. Compile and run it yourself.
3. Change the values and predict what will happen.
4. Try the practice task without looking at the solution.
5. Keep your own notes about anything that was confusing.

## Small practice challenges

- Change the greeting in the first program.
- Try all four input combinations for the AND gate.
- Calculate power using different voltage and current values.
- Write a program that checks whether a number is positive, negative, or zero.
- Print the numbers from 1 to 10 using each type of loop.

## Repository note

This is a personal learning project. The examples will improve as I learn more C++. Suggestions and corrections are welcome!

**Keep practising. One small program at a time.**
