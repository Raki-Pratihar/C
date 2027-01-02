/*
4. Write a program to calculate simple interest for a set of values representing principal,
number of years, and rate of interest.
*/

#include<stdio.h>

int main(){
    printf("Enter the Principal amount in \n");
    float p;
    scanf("%f", &p);

    printf("Enter the Rate of Interest per annum \n");
    float r;
    scanf("%f", &r);

    printf("Enter the Number of years \n");
    float t;
    scanf("%f", &t);

    float si = (p * r * t)/100.0;
    printf("The principal amount is: %.2f \n", p);
    printf("The Rate of interest per annum is: %.2f \n", r);
    printf("The Time taken in years is: %.2f \n", t);
    printf("The total amount of Simple Interest is: %.2f \n", si);

    return 0;
}