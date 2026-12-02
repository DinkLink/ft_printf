*This project has been created as part of the 42 curriculum by helmrabe.*

# ft_printf
## Description

The ft_printf project consists of recreating the behavior of the standard C library function printf().

The objective is to implement a custom version called ft_printf, using variadic functions to handle formatted output.

This project introduces important C programming concepts, including:

Variadic functions.
Format string parsing.
Data type conversions.
Pointers and memory representation.
Static library creation.
Modular programming.
Supported Conversions
Specifier	Description
- %c	Prints a single character
- %s	Prints a string
- %p	Prints a pointer address in hexadecimal
- %d	Prints a signed decimal integer
- %i	Prints an integer
- %u	Prints an unsigned decimal integer
- %x	Prints a lowercase hexadecimal number
- %X	Prints an uppercase hexadecimal number
- %%	Prints the percent character
## Instructions
### Compilation

Clone the repository:

bash
git clone YOUR_REPOSITORY_URL
cd ft_printf


Compile the project:

bash
make


This generates the static library:

libftprintf.a

Makefile

The Makefile follows the compilation requirements of the 42 subject.

It uses:

cc as the compiler.
-Wall -Wextra -Werror as compilation flags.
ar rcs to create the static library.
Dependency-based compilation to avoid unnecessary relinking.
Makefile Rules
Rule	Description
$(NAME)	Creates the libftprintf.a library
all	Compiles the project
clean	Removes object files (.o)
fclean	Removes object files and the library
re	Performs a complete rebuild

Available commands:

- make
- make clean
- make fclean
- make re

### Usage

Include the header file in your C program:

c

#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s!\n", "42");
    ft_printf("Number: %d\n", 42);
    ft_printf("Hexadecimal: %x\n", 255);
    return (0);
}


Compile your program by linking the library:

bash
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o program


Run it:

./program

Algorithm and Data Structure
Algorithm

The implementation uses a sequential parsing algorithm to process the format string character by character.

The process follows these steps:

- Initialize the variadic argument list using va_start.
- Iterate through the format string.
- Print ordinary characters directly.
- When % is encountered, identify the following conversion specifier.
- Retrieve the corresponding argument using va_arg.
- Call the appropriate helper function to print the argument.
- Count the number of characters printed.
- Finish processing using va_end.
- Return the total number of characters printed.
### Data Structure

The main data structure used is va_list, provided by the stdarg.h library.

It allows the function to access a variable number of arguments.

Other elements include:

A format string (const char *) to traverse formatting instructions.
Integer counters to track the number of characters printed.
Helper functions to handle different conversion types.
Justification

A sequential parsing algorithm is suitable because the format string must be processed in its original order.

Using va_list allows arguments to be retrieved as needed without storing them in an additional data structure.

Separating conversions into helper functions improves code organization, readability, and maintainability.

## Resources
### Documentation
printf(3) - Linux manual
Variadic Functions - C Reference
C Standard Library
#### AI Usage

AI tools were used as supplementary learning resources during the development of this project.

They helped with:

- Understanding variadic functions.
- Understanding the behavior of standard printf().
- Clarifying format specifiers and conversion rules.
- Identifying potential edge cases during testing.