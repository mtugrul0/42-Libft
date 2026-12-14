*This project has been created as part of the 42 curriculum by muaydoga.*

# Libft

## Description

Libft is the very first project at 42, and my first library written in C.
Its aim is to learn what a library is, how to write one, and how to manage a
project made of many source files. It reimplements common libc functions and
adds string, output and linked list helpers that I can reuse in later projects.

## Instructions

Run these at the root of the repository:

| Command | Effect |
|---|---|
| `make` | Builds `libft.a` and object files|
| `make clean` | Removes the object files |
| `make fclean` | Removes the object files and `libft.a` |
| `make re` | Rebuilds everything |

To use the library, include `libft.h` and link with `libft.a`:

```c
#include "libft.h"

int	main(void)
{
	ft_putendl_fd("Hello from libft", 1);
	return (0);
}
```

```bash
cc -Wall -Wextra -Werror main.c libft.a
```

## Library contents

### Characters

| Function | Description |
|---|---|
| `ft_isalpha` | Checks for a letter. |
| `ft_isdigit` | Checks for a digit. |
| `ft_isalnum` | Checks for a letter or a digit. |
| `ft_isascii` | Checks for an ASCII character. |
| `ft_isprint` | Checks for a printable character. |
| `ft_toupper` | Converts a letter to uppercase. |
| `ft_tolower` | Converts a letter to lowercase. |

### Memory

| Function | Description |
|---|---|
| `ft_memset` | Fills memory with a byte. |
| `ft_bzero` | Fills memory with zeros. |
| `ft_memcpy` | Copies memory between areas that do not overlap. |
| `ft_memmove` | Copies memory, even if the areas overlap. |
| `ft_memchr` | Finds a byte in memory. |
| `ft_memcmp` | Compares two memory areas. |
| `ft_calloc` | Allocates zeroed memory and checks for overflow. |

### Strings

| Function | Description |
|---|---|
| `ft_strlen` | Returns the length of a string. |
| `ft_strlcpy` | Copies a string into a buffer of a given size. |
| `ft_strlcat` | Appends a string to a buffer of a given size. |
| `ft_strchr` | Finds the first occurrence of a character. |
| `ft_strrchr` | Finds the last occurrence of a character. |
| `ft_strncmp` | Compares at most `n` characters of two strings. |
| `ft_strnstr` | Finds a substring within the first `len` characters. |
| `ft_strdup` | Duplicates a string. |
| `ft_substr` | Extracts part of a string. |
| `ft_strjoin` | Joins two strings into a new one. |
| `ft_strtrim` | Removes a set of characters from both ends. |
| `ft_split` | Splits a string into a NULL-terminated array. |
| `ft_strmapi` | Builds a new string by applying a function to each character. |
| `ft_striteri` | Applies a function to each character in place. |

### Conversion and output

| Function | Description |
|---|---|
| `ft_atoi` | Converts a string to an integer. |
| `ft_itoa` | Converts an integer to a string. |
| `ft_putchar_fd` | Writes a character to a file descriptor. |
| `ft_putstr_fd` | Writes a string to a file descriptor. |
| `ft_putendl_fd` | Writes a string followed by a newline. |
| `ft_putnbr_fd` | Writes an integer to a file descriptor. |

### Linked list

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a node. |
| `ft_lstadd_front` | Adds a node at the beginning. |
| `ft_lstadd_back` | Adds a node at the end. |
| `ft_lstsize` | Counts the nodes. |
| `ft_lstlast` | Returns the last node. |
| `ft_lstdelone` | Frees one node and its content. |
| `ft_lstclear` | Frees a whole list. |
| `ft_lstiter` | Applies a function to each node's content. |
| `ft_lstmap` | Builds a new list by applying a function to each content. |

## Resources

- Linux and BSD manual pages (`man 3 strlen`, `man 2 write`, ...)
- The Libft subject and the 42 Norm
- [cppreference](https://en.cppreference.com/w/c)

### Use of AI

I used Claude Opus 5.5 as a tutor during this project:

- **Concepts:** compilation steps, static libraries, Makefiles, pointers,
  file descriptors and memory leaks.
- **Review:** it read my functions, ran tests on them, and pointed out bugs
  and Norm errors with hints.
- **Most guided parts:** `ft_split`, `ft_strtrim` and the linked list
  functions, where it explained the logic step by step.
- **Written by AI:** example test programs, which are not in the repository,
  and a draft of this README.
