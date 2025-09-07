//! 1. Which of the following is invalid in C? 
//? a. int a=1; int b = a; 
//? b. int v = 3*3; 
//? c. char dt = ‘21 dec 2020’;

// ! Answer: c
// ! Explanation: In C, a character variable can only hold a single character enclosed in single quotes.

#include <stdio.h>

int main() {
    int a = 1;
    int b = a; // Valid
    int v = 3 * 3; // Valid
    // char dt = '21 dec 2020'; // Invalid: Uncommenting this line will cause a compilation error
    printf("a: %d, b: %d, v: %d\n", a, b, v);
    return 0;
}