//Write a program to accept marks of 5 subjects, find the sum and calculate percentage.
#include <stdio.h>
int main() {
    int m1, m2, m3, m4, m5;
    int sum=0;

    printf("Enter marks of 5 subjects = ");
    scanf("%d%d%d%d%d", &m1,&m2,&m3,&m4,&m5);

    sum = m1 + m2 + m3 + m4 + m5;
    int percentage = sum/5;

    printf("sum of marks = %d\n",sum);
    printf("percentage = %d%%",percentage);

    return 0;
}