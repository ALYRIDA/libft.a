# libft.aLibft

📖 Table of Contents
Introduction

What is Libft?

Project Structure

Part 1 - Libc Functions

Part 2 - Additional Functions

Bonus Part

Technical Details

Usage

Compilation

🚀 Introduction
Libft is the very first project in the 42 curriculum. It's a fundamental journey into the world of C programming, where we re-implement a wide variety of standard C library functions, as well as create new utility functions from scratch. The goal is to build our own personal library, libft.a, which we will use and expand upon in countless future 42 projects.

This project was completed with a perfect score of 125/100, including all mandatory and bonus parts.

❓ What is Libft?
The standard C library provides a rich set of functions for input/output, string manipulation, memory management, and more. However, at 42, we are not allowed to use many of these functions in our code. Instead, we learn how they work internally by coding them ourselves.

libft (Library of FortyTwo) is our answer to this restriction. It's a static library (libft.a) containing our own versions of essential functions, making it a crucial toolbox for your entire 42 journey.

📁 Project Structure
text
libft/
├── includes/       # Header files
│   └── libft.h
├── srcs/           # Source files for mandatory functions
│   ├── part1/      # Libc functions
│   ├── part2/      # Additional functions
│   └── bonus/      # Bonus functions (linked lists)
├── objs/           # Object files (created during compilation)
├── Makefile        # Build automation
└── README.md       # This file
📚 Part 1 - Libc Functions
This section contains our re-implementations of standard Libc functions. Their prototypes and behaviors match the originals, as defined in their respective man pages.

Category	Functions
Memory	ft_memset, ft_bzero, ft_memcpy, ft_memccpy, ft_memmove, ft_memchr, ft_memcmp, ft_calloc
Strings	ft_strlen, ft_strlcpy, ft_strlcat, ft_strchr, ft_strrchr, ft_strnstr, ft_strncmp, ft_strdup
Characters	ft_isalpha, ft_isdigit, ft_isalnum, ft_isascii, ft_isprint, ft_toupper, ft_tolower
Conversion	ft_atoi
🛠️ Part 2 - Additional Functions
This section contains new, useful functions that do not exist in the standard Libc or are non-standard versions.

Category	Functions
String Manipulation	ft_substr, ft_strjoin, ft_strtrim, ft_split, ft_itoa, ft_strmapi
Output	ft_putchar_fd, ft_putstr_fd, ft_putendl_fd, ft_putnbr_fd
⭐ Bonus Part
The bonus section implements a set of functions to manipulate linked lists, using the following structure:

c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
} t_list;
Function	Description
ft_lstnew	Creates a new list element.
ft_lstadd_front	Adds an element to the beginning of the list.
ft_lstsize	Counts the number of elements in a list.
ft_lstlast	Returns the last element of the list.
ft_lstadd_back	Adds an element to the end of the list.
ft_lstdelone	Frees the memory of a single element.
ft_lstclear	Deletes and frees the entire list.
ft_lstiter	Iterates over a list and applies a function.
ft_lstmap	Iterates over a list, applies a function, and creates a new list.
⚙️ Technical Details
Library Name: libft.a

Language: C

Compiler: cc (with flags -Wall -Wextra -Werror)

Build System: Custom Makefile with rules $(NAME), all, clean, fclean, re

Header File: Only libft.h is required for inclusion.

💻 Usage
1. Including the Library
To use libft in your project, include the header file in your C source:

c
#include "libft.h"
2. Compiling your project
When compiling your program, you need to link against the libft.a library.

bash
# Compile your program and link libft
cc -Wall -Wextra -Werror main.c -L. -lft -o my_program
🔧 Compilation
Use the provided Makefile to build the library.

Command	Action
make or make all	Compiles the mandatory part and creates libft.a.
make bonus	Compiles the bonus part and adds it to libft.a.
make clean	Deletes all object files (.o).
make fclean	Deletes all object files and the libft.a library.
make re	Re-compiles everything (fclean + all).
Example:

bash
git clone https://github.com/your_username/your_libft.git
cd your_libft
make
Author: aareslan
Project for: 42 School
