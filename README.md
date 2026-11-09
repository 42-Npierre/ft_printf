This project has been created as part of the 42 curriculum by npierre.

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
> Execute the followed command the use the library :
>>
>> `make all` : to create the static library nammed "libftprintf.a"
>>
>> `make clean` to delete every ".o" files.
>>
>> `make fclean` to delete libftprintf.a as well.
>>
>> `make re` to delete every files ".o", libftprintf.a and recompile instantly.

# Resources

# Architecture

## converter

| Converter | Utilities |
| --------- | --------- |
| c | Print a single character |
| s | Print a full string |
| p | Print The void * pointer argument given in hexadecimal |
| d | Print a decimal (base 10) |
| i | Print an integer (base 10) |
| u | Print an unsigned decimal (base 10) |
| x | Print a number in hexadecimal lowercase format |
| X | Print a number in hexadecimal uppercase format |
| % | Print a percent sign |
