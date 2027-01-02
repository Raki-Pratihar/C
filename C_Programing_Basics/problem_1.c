/* 
1. Write a C program to calculate the area of a rectangle:
a. Using hard coded inputs.
b. Using inputs supplied by the user.
*/
#include<stdio.h>

int main(){
    //a.
    int myLength = 10;
    int myWidth = 15;
    float myArea = myLength*myWidth;
    printf("The length of my rectangle is %d cm \n",myLength);
    printf("The width of my rectangle is %d cm \n",myWidth);
    printf("The area of my rectangle is %.2f sqcm \n", myArea);


    //b.
    printf("Now enter your rectangle's length in cm\n");
    float yourLength;
    scanf("%f", &yourLength);

    printf("Enter your rectangle's width in cm\n");
    float yourWidth;
    scanf("%f", &yourWidth);

    float yourArea= yourLength*yourWidth;

    printf("The length of your rectangle is %.2f cm \n",yourLength);
    printf("The width of your rectangle is %.2f cm \n",yourWidth);
    printf("The area of your rectangle is %.2f sqcm \n", yourArea);
    
    return 0;
}