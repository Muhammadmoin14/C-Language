// Operator Associativity is used when we have operator of same precedence
//? For Example: In the expression 5 * 6 / 2 both * and / have same precedence so in this case Associativity will be used
//? In C Language Associativity is Left to Right means first left operator will be evaluated then right operator will be evaluated
//? In C Language Associativity is also Right to Left means first right operator will be evaluated then left operator will be evaluated

#include <stdio.h>

int main() {
    printf("Example of Left to Right Associativity \n");
    printf("Statement like this Result = 5 * 6 / 2 : %d\n",5*6/2);    // Here * and / both have same precedence so first * will be evaluated then /
    
    printf("Example of Right to Left Associativity \n");
    int a, b;
    printf("Statement like this Result = a = b = 10 : %d\n",a = b = 10); // Here = operator is right to left associative so first b = 10 will be evaluated then a = b will be evaluated
    return 0;
}