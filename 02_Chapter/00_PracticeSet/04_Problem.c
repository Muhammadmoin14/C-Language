//! Explain step by step evaluation of 3*x/y – z+k, where x=2, y=3, z=3, k=1
//? First we solve 3*x/y with the help of associativity, which say that solve right to left so evalute multipication then division 
//? Then we solve addition and subtraction
//* Answer: 3*2 = 6, 6/3 = 2, 2-3+1 = 0

#include <stdio.h>

int main() {
    int x=2, y=3, z=3, k=1 ;
    int result = 3*x/y-z+k ;
    printf("The result is %d \n", result);
    printf("Following are the steps to solving this: \n");
    printf("First we solve 3*x/y with the help of associativity, which say that solve right to left so evalute multipication then division\n Then we solve addition and subtraction\nAnswer: 3*2 = 6, 6/3 = 2, 2-3+1 = 0");
    return 0;
}