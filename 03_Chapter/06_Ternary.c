//! Ternary Operator 
//? Syntax: condition ? expression1 : expression2
//? The ternary operator is a shorthand way of writing an if-else statement. It evaluates a condition and returns one of two values based on whether the condition is true or false.

#include <stdio.h>

int main() {
    int a = 626, b = 42;
    a > b ? printf("a is greater than b\n") : printf("a is not greater than b\n");
    return 0;
}