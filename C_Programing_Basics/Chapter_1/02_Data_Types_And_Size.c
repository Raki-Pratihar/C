// 02. Data Types In C And Their Size
#include<stdio.h> 

int main(){
// 1️⃣ Data type in C 
/* ♦️ Basic Data Types:
Data Type       Description                                     Example    
int             Stores integers                                 int a = 10;
float           Stores decimal numbers (single precision)       float b = 10.5;
char            Stores a single character                       char ch = 'A';
double          Stores decimal numbers (double precision)       double c = 20.5678;        
void            Represents no value                             void display();        


♦️ Types of Data Types in C
C data types are mainly classified into four categories:
i. Basic Data Types: int, float, double, char
ii. Derived Data Types: Arrays, Pointers, Functions
iii. User-Defined Data Types: struct, union, enum, typedef
iv. Void Data Type: void
*/
    int a=1;
    float b=1.5;
    char c='a';
    printf("%d \n",a);
    printf("%f \n",b);
    printf("%c \n",c);

// 2️⃣ Memory taken by different datat type
    printf("int: %zu bytes\n", sizeof(int));        //--> 4 bytes
    printf("float: %zu bytes\n", sizeof(float));    //--> 4 bytes
    printf("double: %zu bytes\n", sizeof(double));  //--> 8 bytes
    printf("char: %zu bytes\n", sizeof(char));      //--> 1 bytes



return 0;
}