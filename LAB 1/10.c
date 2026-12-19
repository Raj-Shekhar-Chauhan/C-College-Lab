//Write a program to check whether a given character is a vowel or consonant.
#include <stdio.h>
int main(){
    char ch='g';
    if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'){
        printf("Given character is vowel\n");
    }else{
        printf("Given character is consonant\n");
    }

    return 0;
}