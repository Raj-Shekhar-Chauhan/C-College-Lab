/*Write a program to convert days into years, months and remaining days (assume 365 days = 1 year, 30 days = 1 month).*/
#include <stdio.h>
int main(){
    //days shoud be more than 365
    
    int days=500,years,months,rDays;
    years = days/365;
    days= days%365;
    months = days/30;
    rDays = days%30;
    
    printf("years = %d, months = %d, Remaining days = %d",years,months,rDays);
}