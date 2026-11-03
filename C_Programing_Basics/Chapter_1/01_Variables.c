// 1️⃣ Variable
/* A variable is a named memory location used to store data

♦️ Syntax:
data_type variable_name = value;

♦️ Examples:
int age = 19;          // Integer
float price = 99.5;    // Decimal number
char grade = 'A';      // Single character
double pi = 3.14159;   // More precise decimal

♦️ Remember:
* int → Integer
* float → Decimal number
* char → Single characte
* double → Higher-precision floating-point number

🌟 Note: In C, a variable must be declared with a data type before you use it.*/

#include <stdio.h>

int main()
{
    int a; // Variable declaration
    a = 6; // Assigned value
    printf("The output of the program is %d",a); // ⭐
    return 0;
}
/* ⭐
printf() --> Displays output on the screen.
"%d" --> Format specifier used to print an integer (int)
, --> Separates the format string from the variable
a --> The variable whose value will be printed.
; --> Ends the statement.
*/  

// 2️⃣ Common Format Specifiers
/*
Specifier   Data type   Example      
%d          int         printf("%d", 10);      
%f          float       printf("%f", 3.14f);
%c          char        printf("%c", 'A');
%lf         double      scanf("%lf", &x);
%s          String      printf("%s", "Hello");
*/

// 3️⃣ Rules for naming variables in C 
/*
1. Must start with a letter or underscore (_).
int age;       // Valid
int _age;      // Valid
int 1age;      // Invalid

2. Can contain letters, digits, and underscores.
int student_age;  // Valid
int age123;       // Valid
int student-age;  // Invalid

3. Spaces are not allowed.
int studentAge;    // Valid
int student age;   // Invalid

4. C is case-sensitive.
int age;
int Age;
int AGE;

5. Keywords cannot be used as variable names
int float;  // Invalid
int return; // Invalid
int number; // Valid

6. Special characters are not allowed, except the underscore (_).
int total_marks;  // Valid
int total@marks;  // Invalid

8. Variable names must be unique within their scope. */

//⭐ NOTE: Use meaningful variable names, such as studentAge, totalMarks, and price, to make your code easier to understand.

// Constants in C
/* A constant is a value that does not change during program execution (by convention or language enforcement, depending on how it is defined).

Using #define :
#define PI 3.14159

* #define creates a macro.
* PI is replaced with 3.14159 by the preprocessor.

Using const :
const int MAX = 100;

* const makes the object read-only through that variable.
* You cannot modify MAX directly after initialization.

⭐ Note: Use const when you want a typed, read-only variable. Use #define for simple macros and symbolic constants.
*/
/*#include <stdio.h>

#define PI 3.14159

int main() {
    const int age = 19;

    printf("%f\n", PI);
    printf("%d\n", age);

    return 0;
}*/