//! In C language Mathematics Rule like BODMAS is not applicable instead of that Precedence is applicable means there are some operators which have more precedence than others.

//? For Example: Multiplication has more precedence than Addition so in the expression 5 + 2 * 3, first Multiplication will be done then Addition will be done.

//? Precedence Order: (From Highest to Lowest)
//? 1. *,/,%
//? 2. +,-
//? 3. =

// NOTE: The operators with higher precedence is only applicable when paranthesis is absent (IMPORTANT POINT)

#include <stdio.h>

int main() {
    printf("Statement like this Result = 5 + 2 * 3 : %d\n",5+2*3);    // Multipication occur first then + 
    printf("Statement like this Result = (5 + 2) * 3 : %d\n",(5+2)*3); // Here Paranthesis is present so addition occur first then *
    printf("Priority is such that first *,/ then +,- then = \n");
    printf("\n Now in this statement 5*6/2 Precendence is not follow because both have same precedence so it will be evaluated from associativity\n");
    return 0;
}