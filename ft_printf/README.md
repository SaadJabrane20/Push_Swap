*This project has been created as part of the 42 curriculum by sajabran*

# <p align=center> Ft_Printf </p>

## Description
The ft_printf project is a reimplementation of the standard C library's printf() function. Its goal is to understand variadic functions in C, argument handling, formatted output, and low-level I/O operations.

The implementation supports the following format specifiers:
```
%c — Prints a single character.

%s — Prints a string.

%p — Prints a pointer address in hexadecimal.

%d / %i — Prints a signed decimal integer.

%u — Prints an unsigned decimal integer.

%x / %X — Prints an unsigned integer in hexadecimal (lowercase / uppercase).

%% — Prints a literal percent sign.

The project also focuses on handling output errors, managing return values, and using recursive algorithms to convert and print numbers in different bases.
```

## Instructions

### Compilation
Compile the library using the provided Makefile:
```
make
```
This generates the static library libftprintf.a.

### Usage
Include the header file in your C source code:
```
#include "ft_printf.h"
```
Compile your program with the library:
```
cc main.c libftprintf.a -o test
```
Run the executable:
```
./test
```

## Resources

- printf(3) — Linux Manual Page — Reference for standard printf() behavior and format specifiers.
- stdarg.h — Variadic Arguments — Understanding va_list, va_start, va_arg, and va_end.
- write(2) — Linux Manual Page — Understanding low-level output operations and error handling.
- GNU C Library Documentation — Reference for C library functions and their behavior.

### AI usage
AI tools were used as a learning and reference aid to clarify C concepts, understand variadic functions, investigate edge cases <br>
and Undefined behaviors.
