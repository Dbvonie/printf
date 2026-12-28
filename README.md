*This project has been created as part of the 42 curriculum by meel-bar.*

# Description

The ft_printf project consists of recreating the behavior of the original C `printf()` function.

The goal is to implement our own formatted output function that handles a variable number of arguments using the variadic argument macros provided by the C library (`va_start`, `va_arg`, `va_copy`, and `va_end`).

Our implementation supports the following format specifiers:

- `%c` Prints a single character.
- `%s` Prints a string (as defined by the common C convention).
- `%p` Prints a pointer address in hexadecimal format.
- `%d` Prints a decimal (base 10) number.
- `%i` Prints an integer in base 10.
- `%u` Prints an unsigned decimal (base 10) number.
- `%x` Prints a number in hexadecimal (base 16), using lowercase letters.
- `%X` Prints a number in hexadecimal (base 16), using uppercase letters.
- `%%` Prints a percent sign.

# Instructions

### Compilation

Clone the repository and enter its directory:

```bash
git clone <repository_url>
cd ft_printf
```

Compile the project using:

```bash
make
```

This generates the static library `libftprintf.a`.

To remove object files:

```bash
make clean
```

To remove object files and the compiled library:

```bash
make fclean
```

To recompile everything:

```bash
make re
```

### Usage

Include the project header in your C file:

```c
#include "ft_printf.h"
```

Compile your program with the library:

```bash
cc main.c -L. -lftprintf
```

Execute the program:

```bash
./a.out
```

# Understanding printf

### What is printf?

In a nutshell, `printf()` is a function used to display formatted output.

The word *formatted* means that format specifiers, which begin with the `%` character, indicate where and how an argument should be converted into characters before being displayed.

For example:

```c
printf("Hello %s, you are %d years old!", "Alex", 20);
```

Here, `%s` represents a string and `%d` represents an integer.

`printf()` is also a variadic function, meaning that it can accept a variable number of arguments.

### Return value (int)

The prototype of our function is:

```c
int ft_printf(const char *format, ...);
```

But why does it return an integer?

The return value allows us to know how many characters were successfully written to the standard output.

- A non-negative value represents the number of characters written.
- A negative value indicates an output error.

This is useful because the return value allows us to check whether the output operation was successful.

# Variadic Arguments

Variadic arguments allow a function to receive a variable number of arguments.

In C, the `<stdarg.h>` library provides the necessary tools to access these arguments.

The main macros are:

- **va_list:** A type used to declare a variable that holds the information required to access the additional arguments.
- **va_start:** Initializes the argument list and positions it at the first unnamed argument.
- **va_arg:** Retrieves the next argument from the list according to the specified type.
- **va_copy:** Creates an independent copy of an existing argument list.
- **va_end:** Ends the use of an argument list.

In this project, `va_start`, `va_arg`, and `va_end` are used to retrieve and process the arguments passed to `ft_printf()`.

# Algorithm and Data Structure

### General approach

The implementation follows a modular approach, where each function is responsible for handling a specific part of the formatted output.

The main function, `ft_printf()`, iterates through the format string character by character.

- When the current character is not `%`, it is printed directly using `ft_putchar()`.
- When `%` is encountered, the next character is checked to identify the corresponding format specifier.
- The format specifier is passed to `ft_format()`, which determines which function should handle the argument.
- The argument is retrieved using `va_arg()` inside `va_arguments()`, then passed to the appropriate printing function.

Each printing function returns the number of characters it has written. These values are accumulated in `ft_printf()` and returned at the end of the function.

### Function organization

| Function | Responsibility |
|---|---|
| `ft_printf()` | Main function that parses the format string and counts characters. |
| `ft_format()` | Identifies the format specifier and dispatches it. |
| `va_arguments()` | Retrieves the corresponding argument using `va_arg()` and calls the appropriate printing function. |
| `ft_putchar()` | Prints a single character. |
| `ft_putstr()` | Prints a string, handling NULL strings. |
| `ft_putnbr()` | Prints signed decimal integers. |
| `ft_putunsignednbr()` | Prints unsigned decimal integers. |
| `ft_puthexa()` | Prints hexadecimal numbers in lowercase or uppercase. |
| `ft_print_pointer()` | Retrieves and prints pointer addresses in hexadecimal format. |

### Conversion algorithms

**Decimal conversion**

The decimal printing functions use recursion to separate a number into individual digits.

The number is divided by 10 to obtain its preceding digits, while the remainder gives the last digit. The digits are then printed in the correct order by returning through the recursive calls.

For signed integers, negative values are handled separately by printing the minus sign before converting the number. The minimum integer value is handled as a special case to avoid integer overflow.

**Hexadecimal conversion**

The hexadecimal printing function uses recursion with base 16 instead of base 10.

It divides the number by 16 until the remaining value is smaller than 16. A character lookup table is then used to convert each remainder into its corresponding hexadecimal digit.

Two lookup tables are used to support both lowercase (`%x`) and uppercase (`%X`) output.

**Pointer conversion**

Pointer arguments are retrieved as `void *` and converted to `uintptr_t` to represent the address as an integer suitable for hexadecimal conversion.

The address is printed with the `0x` prefix. A NULL pointer is handled separately.

### Data structures

This implementation does not require complex data structures such as arrays of nodes, linked lists, or trees.

Instead, it mainly relies on:

- A `va_list` variable to access the variadic arguments.
- Character arrays represented by pointers to string literals, used as hexadecimal lookup tables.
- Integer variables to track the current position in the format string and the number of characters printed.

The recursive conversion functions use the function call stack to keep track of intermediate values until the digits can be printed in the correct order.

### Technical choices

The implementation uses recursion for decimal and hexadecimal conversion because it allows numbers to be decomposed into individual digits while preserving their correct output order.

The use of separate printing functions keeps the implementation modular, making each conversion easier to understand, test, and maintain.

# Resources

The following resources helped me understand the concepts behind this project:

- [Variadic Functions in C - GeeksforGeeks](https://www.geeksforgeeks.org/c/variadic-functions-in-c/)
- [42 Cursus Guide - ft_printf](https://42-cursus.gitbook.io/guide/1-rank-01/ft_printf#format-specifiers)
- [Understanding printf() - YouTube](https://www.youtube.com/watch?v=byRw36Y3Hjs)

### AI Usage

AI was used as a learning and debugging assistant throughout this project.

It helped me understand variadic functions, the behavior of format specifiers, pointer handling, hexadecimal conversion, and return-value management.

It was also used to clarify compilation errors and review specific implementation concepts.

The implementation and testing of the project were carried out as part of my own learning process.