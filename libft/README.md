*This project has been created as part of the 42 curriculum by thalbart.*

## Description

**libft** is a foundational C library developed as part of the 42 curriculum. Its goal is to recreate essential standard C library functions alongside additional string, memory, file-descriptor output, and singly linked list utilities to build a reliable personal toolkit for future C projects.

### Library Overview

Based on the repository contents (`libft.h`, `Makefile`, `libft.a`, and 42 source files), the library provides:

* **Character Classification & Conversion (`ft_is*`, `ft_to*`)**: `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`.
* **String Manipulation & Inspection (`ft_str*`)**: `ft_strlen`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strlcpy`, `ft_strlcat`, `ft_strdup`, `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_strmapi`, `ft_striteri`.
* **Memory Operations (`ft_mem*`, `ft_bzero`, `ft_calloc`)**: `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`.
* **ASCII / Integer Conversions (`ft_atoi`, `ft_itoa`)**: `ft_atoi`, `ft_itoa`.
* **File Descriptor Output (`ft_put*_fd`)**: `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`.
* **Singly Linked Lists (`ft_lst*`)**: `ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`.

---

## Instructions

### Compilation

Clone the repository and compile `libft.a` using the provided `Makefile`:

```bash
git clone <repository-url>
cd <repository-directory>
make

```

Standard `Makefile` targets typically supported in 42 `libft` projects include:

* `make` / `make all`: Compiles object files and archives `libft.a`.
* `make clean`: Removes object files (`.o`).
* `make fclean`: Removes object files and `libft.a`.
* `make re`: Runs `fclean` followed by `make`.

### Usage / Integration

Include the header and link `libft.a` when compiling your C program:

```c
#include "libft.h"
#include <stdio.h>

int main(void)
{
    char *str = ft_strdup("Hello, 42!");
    if (!str)
        return (1);
    ft_putendl_fd(str, 1);
    free(str);
    return (0);
}

```

```bash
cc -Wall -Wextra -Werror main.c libft.a -o program

```

---

## Resources

### Classic References

* The GNU C Library (glibc) Reference Manual: [https://www.gnu.org/software/libc/manual/](https://www.gnu.org/software/libc/manual/)
* POSIX / The Open Group Base Specifications (standard C & system interfaces): [https://pubs.opengroup.org/onlinepubs/9699919799/](https://pubs.opengroup.org/onlinepubs/9699919799/)
* *The C Programming Language* (2nd Edition) by Brian W. Kernighan and Dennis M. Ritchie.
* Linux `man` pages (`man 3 strlen`, `man 3 memcpy`, `man 3 calloc`, `man 3 atoi`).

### AI Usage

Use of AI: AI was used to help draft and structure the README, review edge cases that I did not fully understand, and provide additional explanations of certain concepts and code sections to improve my understanding. It was also used as a support tool to clarify technical points and improve the overall clarity and organization of the documentation.
