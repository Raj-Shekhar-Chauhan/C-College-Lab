// Write a program to calculate the area and circumference of a circle for a given radius.
#include <stdio.h>
int main(){
    float PI = 3.14;
    float r=10;
    float ar,cr;

    ar=PI*r*r;
    cr=2*PI*r;

    printf("area and circumference of circle are %f & %f",ar,cr);
    return 0;
}