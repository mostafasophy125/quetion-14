/*
 Write a C program to create a simple menu for area calculation of a circle, rectangle, or triangle using
switch.
*/

#include <stdio.h>
#include <stdlib.h>

void main()
{
    int menu;
    float Radius,length,width,base,heigth,Area;
    puts("1. Enter your circle:");
    puts("2. Enter your rectangle:");
    puts("3. Enter your triangle:");
    scanf(" %d",&menu);
    switch(menu){
case 1:
    printf("Enter your Radius: ");
     scanf("%f",&Radius);
     Area=3.14*Radius*Radius;
    printf("Area=%f\n",Area);
    break;
case 2:
    printf("Enter your length and width: ");
     scanf("%f%f",&length,&width);
     Area=length*width;
    printf("Area=%f\n",Area);
    break;
case 3:
    printf("Enter your base and heigth: ");
     scanf("%f%f",&base,&heigth);
     Area=(base*heigth)/2;
    printf("Area=%f\n",Area);
    break;

default:
    printf("not menu ");
    break;

    }
}
