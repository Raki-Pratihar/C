/*
3. Write a program to convert Celsius (Centigrade) temperature to Fahrenheit.
*/

#include<stdio.h>

int main(){
    printf("Enter a temperature in Celsius \n");
    float valC;
    scanf("%f", &valC);

    float valF= ((9.0 / 5.0) * valC) + 32;  // don't use 9/5 it results 1 not 1.8 in C
    printf("Your temperature in Fahrenheit: %.2f  \n", valF);
}