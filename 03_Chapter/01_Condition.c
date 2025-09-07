//! Condition Syntax
// if (condition_to_be_checked) { 
//   Statements if condition is true 
// } else { 
//   Statements if condition is false
// }

#include <stdio.h>

int main() {
    int age = 5;
    if(age>10){
        printf("The Age is greater than 10 \n");
    } 
    else 
    {
        printf("The Age is lesser than 10 \n");
    }   
    return 0;
}