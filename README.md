*This project has been created as a part of the 42 curriculum, created by mariober*

## Description

ft_printf is a project made to closely resemble the functionality of the standard library's ```printf```. The goal of this project is to understand how variadic functions work and reinforce previously obtained knowledge.



## Instructions

The cleanest way to add this into other pojects:

1. Build it using ```make```, you can then delete the excess of files through ```make clean```
2. Copy the generated ```libftprintf.a``` file, and ```ft_printf.h```into your project
3. Include it in any script through the preprocessor directive: ```#include "(relative path to the .h)"```

### Usage

The function has the following prototype:
```c
int	ft_printf(const char *format, ...)
```

The ```format``` parameter is a string that can be used to either **write directly** or define the **conversion specifier** to be used afterwards.
The conversion specifier is defined by ```%``` and is used to define the type of the next parameter.

The function accepts as many parameters as specified inside the format string through the conversion specifier. And they must be typed in order of usage.

#### The following conversion specifiers are available:
- ```%c``` - prints a single character
- ```%s``` - prints a string
- ```%p``` - prints a pointer in hexadecimal format
- ```%d``` and ```%i``` - prints an integer
- ```%u``` - prints an unsigned integer; if negative is given, it turns the number into a positive
- ```%x``` - prints an hexadecimal number in lowercase
- ```%X``` - prints an hexadecimal number in uppercase
- ```%%``` - prints the percentage symbol

The ```int``` returned is the amount of characters that were written onto the standard output.

Example:

```c
ft_printf("%d\n", ft_printf("hello %s.\n", "World"));
```

Output:

```
hello World.
13
```

### Technical decisions

The function will parse through the format string, if it finds any ```%``` is assumes a conversion specifier afterwards, so it checks for any of the available ones through ```if``` - ```else``` statements, applying its appropriate type and function to write to standard output for.

The highlight-able auxiliary functions to print specific types from are ```putnbr``` and ```itohex``` that both use recursivity to avoid borrowing memory from the heap.

The output count is a sum of all the ```write``` function calls, a function that returns the bytes printed

## Resources

This project was made by myself, with the help of other 42 student, printf's manual, and useful websites (to understand concepts from) like geeksforgeeks, cppreference among others.

AI was used during the development of this project to consolidate knowledge and aid fixing a few bugs, never as the main programmer of this project.