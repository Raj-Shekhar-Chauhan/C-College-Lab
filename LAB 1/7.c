//Write a program to calculate HRA, DA, and Gross Salary for a given basic salary.
#include <stdio.h>
int main(){
    float bs=20000,hraPer=20,daPer=10;
    float hra,da,gs;
    hra=(bs*hraPer)/100;
    da=(bs*daPer)/100;
    gs= hra+da+bs;

    printf("HRA = %.2f, DA = %.2f, GS = %.2f",hra,da,gs);
    return 0;
}