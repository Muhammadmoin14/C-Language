//? Typecasting is the way we change the data type of a variable to another data type
//? In bellow code we change int datatype to float 

#include <stdio.h>

int main() {
    int a = 43 ;
    float b = 65.23;
    a = (int)b; // Here we change float datatype to int datatype
    printf("Value of a is %d \n",a); // Here value of a will be 65 because when we convert float to int the decimal part will be removed
    return 0;
}