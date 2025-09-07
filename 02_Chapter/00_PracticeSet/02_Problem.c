//! What data type will 3.0/8 – 2 return ?

//? Answer: float
//* Explanation: In C, the division of float and integer results in a float. Therefore, 3.0/8 yields 0.375, and subtracting 2 from it results in -1.625, which is a float.

#include <stdio.h>

int main() {
    float result = 3.0 / 8 - 2;
    printf("Result: %f\n", result); // Output: Result: -1.625000
    return 0;
}