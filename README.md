*This project has been created as part of the 42 curriculum by npierre.*

# Description

## Ft_Printf

> The ft_printf project, is a progam with one goal. Partially reproduce the behaviour of the function [printf](http://manpagesfr.free.fr/man/man3/printf.3.html)
>
>> It reproduce the behaviour of only some conversions which are ["cspdiuxX%"](#converter).
>
>> Printf write an undefined number of arguments in the standard output.

# Instructions

> Execution
>
> Execute the followed command to use the program :
>>
>> `make all` : to create the static archive nammed "libftprintf.a"
>>
>> `make clean` to delete every ".o" files.
>>
>> `make fclean` to delete libftprintf.a as well.
>>
>> `make re` to delete every files ".o", libftprintf.a and recompile instantly.
>
> After that, compile with the libftprintf.a and a functionnal main to test the program !

# Resources

To create this program, lot of test has been made with the real printf function, some documentation has also been used for hexadecimal part.

For this project, Ai was not use at all.

# Architecture

## converter

| Converter | Utilities |
| --------- | --------- |
| %c | Print a single character |
| %s | Print a full string |
| %p | Print The void * pointer argument given in hexadecimal |
| %d | Print a decimal (base 10) |
| %i | Print an integer (base 10) |
| %u | Print an unsigned decimal (base 10) |
| %x | Print a number in hexadecimal lowercase format |
| %X | Print a number in hexadecimal uppercase format |
| %% | Print a percent sign |

## core

| Function | Utilities |
| -------- | --------- |
| ft_printf | The core of the whole program, this function write the first argument and include all added argument with a converter |
| detect_conv | this function detect the converter right after "%" and send the argument to the right [function](#function) |

## function

| Function | Utilities | deal with |
| -------- | --------- | --------- |
| ft_put_char | print a single character and return it length | %c |
| ft_put_str | print a full string and return it length | %s |
| ft_get_mem_adress |  print the void * pointer of an argument in hexadecimal format (memory adress) and return it length | %p |
| ft_put_nbr |  print a number in decimal or integer format and return it length | %i & %d |
| ft_put_unbr |  print an unsigned number and return it length | %u |
| ft_put_hexa_nbr |  print an hexadecimal number in base 16 uppercase or lowercase and return it length | %x & %X |
| ft_put_hexa_nbr_mem |  used in ft_get_mem_adress to print the number in hexadecimal format and return it length | ft_get_mem_adress |
