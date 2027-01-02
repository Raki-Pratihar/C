/*
2. Calculate the area of a circle and modify the same program to calculate the volume of
a cylinder given its radius and height.
*/

#include <stdio.h>

int main()
{
    // Aare of circle
    printf("Enter The radius of your circle \n");
    float rad;
    scanf("%f", &rad);
    float cirArea = 3.14 * rad * rad;
    printf("The area of your circle is %.2f \n", cirArea);

    // Volume of a cylinder
    printf("Enter the radius of your cylinder \n");
    float r;
    scanf("%f", &r);

    printf("Enter the hight of your cylinder \n");
    float h;
    scanf("%f", &h);
    
    float vol = 3.14 * (r * r) * h;
    printf("The volume of your cylinder is %.2f \n", vol);

    return 0;
}