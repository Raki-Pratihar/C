# Chapter 1

## `1` **Variables**
### Variables
A variable is a named container that stores a value in memory. Variables make programs flexible because their values can change while the program is running.

### Example
```c
int age = 19;          // Integer
float price = 99.5;    // Decimal number
char grade = 'A';      // Single character
double pi = 3.14159;   // More precise decimal
```
### Syntax
data_type variable_name = value;
### Remember
* int → Integer
* float → Decimal number
* char → Single character
* double → Higher-precision floating-point number

🌟 Note: In C, a variable must be declared with a data type before you use it.

### Variable declaration and Value assigned
```c
int a;   //Variable declaration
a = 5;   //Value assigned 
```
### Print the variable.
```c
int a; 
a = 5;
print("%d", a);
```
*  printf() --> Displays output on the screen.
*  "%d" --> Format specifier used to print an integer (int)
*  , --> Separates the format string from the variable
*  a --> The variable whose value will be printed.
*  ; --> Ends the statement.

### Common Format Specifiers
```
Specifier   Data type   Example      
%d          int         printf("%d", 10);      
%f          float       printf("%f", 3.14f);
%c          char        printf("%c", 'A');
%lf         double      scanf("%lf", &x);
%s          String      printf("%s", "Hello");
```

### Rules for naming variables in C
1. Must start with a letter or underscore (_). <br>
int age;       // Valid <br>
int _age;      // Valid <br>
int 1age;      // Invalid <br>

2. Can contain letters, digits, and underscores. <br>
int student_age;  // Valid <br>
int age123;       // Valid <br>
int student-age;  // Invalid <br>

3. Spaces are not allowed. <br>
int studentAge;    // Valid <br>
int student age;   // Invalid <br>

4. C is case-sensitive. <br>
int age; <br>
int Age; <br>
int AGE; <br>

5. Keywords cannot be used as variable names <br>
int float;  // Invalid <br>
int return; // Invalid <br>
int number; // Valid <br>

6. Special characters are not allowed, except the <br> underscore (_). <br>
int total_marks;  // Valid <br>
int total@marks;  // Invalid <br>

8. Variable names must be unique within their scope. <br>

⭐ NOTE: Use meaningful variable names, such as studentAge, totalMarks, and price, to make your code easier to understand.

## `2` **Constants**

### Constants
 A constant is a value that does not change during program execution (by convention or language enforcement, depending on how it is defined).

### Types of Constants
1. Integer Constants: 1, 6, 7, 9
2. Real Constants: 322.1, 2.5, 7.0
3. Character Constants: 'a', '$', '@'

### Declaration of constant 
- **Using #define :**

#define PI 3.14159 <br>
#define creates a macro. <br>
PI is replaced with 3.14159 by the preprocessor. <br>

- **Using const :**

const int MAX = 100; <br>
const makes the object read-only through that variable. <br>
You cannot modify MAX directly after initialization. <br>

⭐ Note: Use const when you want a typed, read-only variable. Use #define for simple macros and symbolic constants.

```c
#include <stdio.h>

#define PI 3.14159

int main() {
    const int age = 19;

    printf("%f\n", PI);
    printf("%d\n", age);

    return 0;
}
```

## `3` **Data types in C**
In C programming, data types specify what kind of data a variable can store, how much memory it requires, and what operations can be performed on it.

| Data Type | Purpose | Format Specifier | Required Memory |
|---|---|---|---|
| `int` | Stores integer numbers (positive and negative). | `%d` | 4 bytes |
| `char` | Stores a single character. | `%c` | 1 byte |
| `float` | Stores decimal numbers (single precision). | `%f` | 4 bytes |
| `double` | Stores decimal numbers (double precision). | `%lf` | 8 bytes |

We can use the sizeof() operator in C to find the actual memory occupied by different data types on your system.
```c
#include <stdio.h>

int main()
{
    printf("Memory size of different data types:\n\n");

    printf("char        : %zu bytes\n", sizeof(char));
    printf("int         : %zu bytes\n", sizeof(int));
    printf("float       : %zu bytes\n", sizeof(float));
    printf("double      : %zu bytes\n", sizeof(double));

    return 0;
}
```

## `4` **Reserved Keywords in C**
In C language, reserved keywords are predefined words that have special meanings and purposes. You cannot use them as variable names, function names, or identifiers.

C has 32 keywords in the C90 standard. Modern C standards introduce additional keywords.
| No. | Keyword | Purpose |
|---:|---|---|
| 1 | `int` | Declares an integer variable |
| 2 | `char` | Declares a character variable |
| 3 | `float` | Declares a floating-point variable |
| 4 | `double` | Declares a double-precision variable |
| 5 | `void` | Represents no value or type |
| 6 | `if` | Executes code based on a condition |
| 7 | `else` | Executes alternative code |
| 8 | `switch` | Performs multiple-condition selection |
| 9 | `case` | Defines a case inside switch |
| 10 | `default` | Defines the default switch case |
| 11 | `for` | Creates a loop |
| 12 | `while` | Creates a loop while a condition is true |
| 13 | `do` | Starts a do-while loop |
| 14 | `break` | Terminates a loop or switch |
| 15 | `continue` | Skips the current loop iteration |
| 16 | `return` | Returns a value from a function |
| 17 | `struct` | Defines a structure |
| 18 | `union` | Defines a union |
| 19 | `enum` | Defines an enumeration |
| 20 | `typedef` | Creates an alternative type name |
| 21 | `const` | Declares a constant-qualified variable |
| 22 | `static` | Defines static storage duration or linkage |
| 23 | `extern` | Declares an externally defined variable or function |
| 24 | `auto` | Declares a variable with automatic storage duration |
| 25 | `register` | Suggests register storage for a variable |
| 26 | `sizeof` | Returns the size of a type or object |
| 27 | `volatile` | Indicates that an object may change unexpectedly |
| 28 | `signed` | Declares a signed integer type |
| 29 | `unsigned` | Declares an unsigned integer type |
| 30 | `short` | Declares a short integer type |
| 31 | `long` | Declares a long integer type |
| 32 | `goto` | Transfers control to a labelled statement |

## `5` **Basic structure of C program**
All C programs must follow a basic structure. Every program starts with a main() function and executes
instructions present inside it.

Every instruction in C is terminated with a semicolon (;)

1. Every program starts execution from the main()
function.
2. Every statement must end with a semicolon.
3. C language instructions are case-sensitive.
4. Instructions execute in the same order in which
they are written.

## `6` **Comments in C programming**
Comments are used to explain code and improve readability. They are ignored by the compiler and do not affect program execution. Comments are ignored during compilation.

**⚙️ Single-line comment**
```c
// This is a single-line comment.
```

**⚙️ Multi-line comment**
```c
/*
This is a multi-line comment
*/
```

## `7` **Library Function in C**
A library function in C is a pre-defined function that is already written, tested, and provided by the C standard library or other libraries. Instead of writing the entire code yourself, you can use these functions whenever needed by including the appropriate header file.

| Library Function | Purpose | Header File |
|---|---|---|
| `printf()` | Displays output on the screen | `<stdio.h>` |
| `scanf()` | Takes input from the user | `<stdio.h>` |
| `strlen()` | Calculates the length of a string | `<string.h>` |
| `strcpy()` | Copies one string into another | `<string.h>` |
| `sqrt()` | Calculates the square root | `<math.h>` |
| `pow()` | Calculates the power of a number | `<math.h>` |
| `malloc()` | Dynamically allocates memory | `<stdlib.h>` |
| `free()` | Releases dynamically allocated memory | `<stdlib.h>` |
| `abs()` | Returns the absolute value of an integer | `<stdlib.h>` |


## `8` **Receiving input from user**
To take input from the user and assign it to a variable, we use the scanf() function.

⚙️Syntax:
```c
scanf("%d", &i);
```
The & operator represents the address of the variable. It tells the compiler where the entered value
should be stored in memory.

## `9` **Escape sequence characters in C**
Escape sequences are special characters used in C programming to represent characters that cannot be typed directly or to perform special operations like creating a new line, adding a tab, or displaying quotation marks.

Escape sequences always begin with a backslash (\ ).

### ⚙️ Common Escape Sequences in C
| Escape Sequence | Name | Purpose |
|---|---|---|
| `\n` | New Line | Moves the cursor to the next line |
| `\t` | Horizontal Tab | Adds a horizontal tab space |
| `\b` | Backspace | Moves the cursor one position backward |
| `\r` | Carriage Return | Moves the cursor to the beginning of the current line |
| `\a` | Alert / Bell | Produces an alert sound (if supported) |
| `\\` | Backslash | Prints a backslash (`\`) |
| `\'` | Single Quote | Prints a single quotation mark (`'`) |
| `\"` | Double Quote | Prints a double quotation mark (`"`) |
| `\0` | Null Character | Represents the null character |
| `\f` | Form Feed | Represents a form-feed character |
| `\v` | Vertical Tab | Adds a vertical tab |
| `\?` | Question Mark | Represents a question mark |


### ⚙️ In C code
```c
#include <stdio.h>

int main()
{
    printf("Hello\nWorld");

    printf("\nHello\tWorld");

    printf("\n\"Hello World\"");

    printf("\nC:\\Program Files\\Code");

    return 0;
}
```

<!-- 02-01-2027 -->