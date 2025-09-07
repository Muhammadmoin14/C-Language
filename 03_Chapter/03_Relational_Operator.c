//! Relational Operators
//? == -> Equal to,
//? >= -> Greater than equal to,
//? > -> Greater than,
//? < -> Lesser than,
//? <= -> Lesser than equal to,
//? != -> Not equal to.

#include <stdio.h>

int main() {
    int a = 5;
    int b = 10;
    if(a == b){
        printf("A is Equal to B \n");
    }
    if(a != b){
        printf("A is Not Equal to B \n");
    }
    return 0;
}