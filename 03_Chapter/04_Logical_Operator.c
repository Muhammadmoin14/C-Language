//! Logical Operators in C  
//? Logical operators are used to combine multiple conditions or to invert the result of a condition. The three primary logical operators in C are:
//? 1. Logical AND (&&)
//? 2. Logical OR (||)
//? 3. Logical NOT (!)

#include <stdio.h>

int main() {
    int a=1, b=1 ;  // 1 means true, 0 means false
    printf("The value of a && b is: %d\n", a && b); // Logical AND
    printf("The value of a || b is: %d\n", a || b); // Logical OR
    printf("The value of !a is: %d\n", !a);         // Logical NOT  
    return 0;
}