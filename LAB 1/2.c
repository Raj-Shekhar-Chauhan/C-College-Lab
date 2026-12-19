//Write a program to calculate Simple Interest and Compound Interest.
#include <stdio.h>
#include <math.h>

int main(){
    float P=1000, R=5, T=2;

    float SI = (P*R*T)/100;
    printf("SI = %f\n",SI);

    float A = P*pow((1+R/100),T);
    float CI = A-P;
    printf("CI = %f\n",CI);

    return 0;
}