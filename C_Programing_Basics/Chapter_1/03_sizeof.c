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