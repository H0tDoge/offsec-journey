
## Preprocessor directive

**What is it?**
It tells the compiler what libraries we want to use.

For example  `#include <stdio.h>` would tell the compiler we want to use the standard (std) input-output (io ) library, which contains lots of basic useful functions. Without it text wouldn't even display on the screen !
The `.h` indicates it's a header file.
## Functions

In C you use functions for the program to... function. Every program has a main function, it is the entry point, the code execution will always start here.

The main function is of type `int`, so it expects a number to be returned to the OS. 

```
#include <stdio.h> 

int main() {
	// some code
	return 0;
}
```

That number serves as an exit code, the number `0` means the program ran successfully.
A non-zero value usually indicates an error.


## Type of variables

| type     | used format specifier to print out | more                                                                                                                |
| -------- | ---------------------------------- | ------------------------------------------------------------------------------------------------------------------- |
| `int`    | %d                                 | A decimal number. (4 bytes)                                                                                         |
| `float`  | %f                                 | A floating point number, ex : 10.2 (4 bytes)                                                                        |
| `double` | %lf (long float)                   | It can store numbers with a higher precision. Until 16 digits after the decimal. (8 bytes) /!\ it takes more memory |
| `char`   | %c                                 | For single characters. (1 byte)                                                                                     |
| array    | %s (string)                        | An array of characters, basically a string. (size varies)                                                           |
| `bool`   | %d (to display the binary value)   | A boolean value. Requires `<stdbool.h>` (1 byte)                                                                    |
In C we do not use strings, instead we use an array, which is a list of characters.
To define one we use `char array_name[] = "text";`

You can add a `.` followed by a number in a format specifier to display a certain amount of digits.
Example : `%.2f`


## Format specifiers

### integers

```
int num1 = 5;


printf("%d\n", num1); // will display: 5

printf("%4d\n", num1); // will display: ---5 // spaces are represented by '-', in reality they won't show.

printf("%04d\n", num1); // will display: 0005 (padding with 0s)

printf("%+d\n", num1); // will display a + or - sign depending on the number: +5
```

### floats

```
float price1 = 3.99;


printf("%f\n", price1); // will display: 3.99

printf("%.1f\n", price1); // will display: 3.9 (round the number at a certaina mount of characters)

printf("%7f\n", price1); // will display: ---3.99 (spaces are represented by '-', in reality they won't show.)

printf("%07f\n", price1); // will display: 0003.99 (padding with 0s)

printf("%+f\n", price1); // will display a + or - sign depending on the number: +3.99
```

