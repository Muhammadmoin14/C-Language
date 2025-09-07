//! Write a program to check whether a number is divisible by 97 or not. 

#include <stdio.h>

int main() {
    int num ;
    printf("Enter the number you want to check divisible by 97\n");
    scanf("%d",&num);
    if(num%97==0){
        printf("The number is divisble by 97");
    }
    else{
        printf("The number is not divisble by 97");
    }
    return 0;
}