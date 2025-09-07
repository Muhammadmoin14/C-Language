//! 4. Write a program to find whether a year entered by the user is a leap year or not. Take year as an input from the user. 

#include <stdio.h>

int main() {
    int year;
    printf("Enter a year: \n");
    scanf("%d",&year);
    switch(year){
        case 1:
        printf("January is a leap year");
    }
    return 0;
}