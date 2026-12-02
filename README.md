# SPC

## Concepts Covered

- C program structure, comments, macros and preprocessor directives
- Input/output, variables, constants, scope and data types
- Operators, type casting and mathematical expressions
- Conditional statements and `switch-case`
- `while`, `for`, `break`, `continue` and `goto`
- Number-based programs: Armstrong number, digit counting, reversing and prime checking
- Fibonacci series, star patterns and multiplication tables
- User-defined functions, factorial and swapping using pointers

## Requirements

- A C compiler such as **GCC**
- A terminal or C IDE (for example, VS Code with the C/C++ extension)

## How to Compile and Run

Open a terminal in this repository folder and compile a program:

```bash
gcc 01_hello-world.c -o practical
./practical
```

Replace the source filename with the program you want to run.

For programs that use functions from `math.h` (Practicals **9** and **12**), link the math library:

```bash
gcc 09_mathematical-expressions.c -o practical -lm
./practical
```

```bash
gcc 12_armstrong-number.c -o practical -lm
./practical
```

On Windows, run the generated executable with:

```powershell
.\practical.exe
```
