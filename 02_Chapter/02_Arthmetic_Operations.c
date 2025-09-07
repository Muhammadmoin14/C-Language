#include <stdio.h>

int main() {
    // Addition
    int Num1 = 19, Num2 = 20, Sum;
    Sum = Num1 + Num2; // Calculate the sum of Num1 and Num2
    printf("Sum: %d\n", Sum); // Print the sum
    //! Here is an important point
    //? Num1 and Num2 are operands where + is the operator and sum is the result of the operation

    // Subtraction
    int Difference;
    Difference = Num2 - Num1; // Calculate the difference of Num2 and Num1
    printf("Difference: %d\n", Difference); // Print the difference

    // Multiplication
    int Product;
    Product = Num1 * Num2; // Calculate the product of Num1 and Num2
    printf("Product: %d\n", Product); // Print the product

    // Division
    float Division;
    Division = Num2 / Num1; // Calculate the division of Num2 by Num1
    printf("Division: %f\n", Division); // Print the division result    

    // Modulus
    int Modulus;
    Modulus = Num2 % Num1; // Calculate the modulus of Num2 by Num1
    printf("Modulus: %d\n", Modulus); // Print the modulus result
    return 0;
}