*This project has been created as part of the 42 curriculum by thalbart.*

# ft_printf

## Description

The **ft_printf** project is part of the 42 School curriculum.

The goal of this project is to recreate the behavior of the standard C library function `printf()`.

The objective is to understand variadic functions, manage different data types, and handle formatted output using the `write()` system call.

The function must handle the following conversions:

- `%c` : Print a single character.
- `%s` : Print a string.
- `%p` : Print a pointer address in hexadecimal format.
- `%d` : Print a decimal number.
- `%i` : Print an integer.
- `%u` : Print an unsigned decimal number.
- `%x` : Print a number in lowercase hexadecimal.
- `%X` : Print a number in uppercase hexadecimal.
- `%%` : Print a percent sign.

## Instructions

### Compilation

To compile the project, run:

```bash
make
```

This will generate the static library:

```bash
libftprintf.a
```

Available Makefile commands:

```bash
make        # Compile the library
make clean  # Remove object files
make fclean # Remove object files and library
make re     # Recompile everything
```

### Usage

Include the header in your C project:

```c
#include "ft_printf.h"
```

Compile your program with the library:

```bash
cc main.c libftprintf.a
```

Example:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s!\n", "42");
    ft_printf("Number: %d\n", 42);
    ft_printf("Hexadecimal: %x\n", 255);
    return (0);
}
```

## Algorithm and Data Structures

### Algorithm

The `ft_printf` function uses a format string parser.

The algorithm works as follows:

1. Iterate through the format string character by character.
2. If the current character is not `%`, print it directly using `write()`.
3. If a `%` character is encountered, read the next character to identify the requested conversion.
4. Retrieve the corresponding argument using `va_arg()`.
5. Call the appropriate helper function to handle the conversion.
6. Count the number of characters printed.
7. Continue until the end of the format string.
8. Return the total number of characters printed.

### Data Structures

The main data structure used in this project is `va_list`.

It allows the function to handle a variable number of arguments.

The following macros are used:

- `va_start()` : Initializes the argument list.
- `va_arg()` : Retrieves the next argument with the specified type.
- `va_end()` : Ends the argument list.

The project also uses basic data types such as `int`, `char`, `unsigned int` and `unsigned long` to handle the different conversions.

### Why this approach?

Using `va_list` is necessary because `ft_printf` accepts a variable number of arguments.

Parsing the format string character by character provides a simple and efficient way to identify conversions and dispatch them to dedicated functions.

Using separate helper functions makes the code easier to read, maintain and debug.

## Resources

### Documentation

- [printf - Linux Manual](https://man7.org/linux/man-pages/man3/printf.3.html)
- [stdarg.h - C Documentation](https://en.cppreference.com/w/c/variadic.html)
- [write - Linux Manual](https://man7.org/linux/man-pages/man2/write.2.html)
- [42 Norminette](https://github.com/42School/norminette)

### AI Usage

AI tools were used as learning and development assistance during this project.

They were used for:

- Understanding variadic functions (`va_list`, `va_start`, `va_arg` and `va_end`).
- Understanding the behavior of the standard `printf()` function.
- Clarifying conversion specifiers and their expected behavior.
- Identifying bugs and understanding compilation errors.
- Reviewing the algorithm and discussing possible improvements.

AI was used as a support tool for learning and debugging. The implementation and code were developed and tested by the student.
