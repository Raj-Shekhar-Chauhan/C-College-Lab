//Write a program to find the perimeter of a rectangle and the area of a square.
#include <stdio.h>
int main(){
    float l=2,b=2,a=4;
    float pr,ar;
    pr=2*(l*b);
    ar=a*a;
    printf("Perimeter of rectange = %.2f, Area of Square = %.2f",pr,ar);
    return 0;
}