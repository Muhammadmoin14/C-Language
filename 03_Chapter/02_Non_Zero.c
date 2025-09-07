// 0 means false and non-zero means true
#include <stdio.h>

int main() {
    if(5){  // non-zero value is considered as true
        printf("This Condition is True \n");
    } 
    if(43351) 
    {
        printf("This Condition is True \n");
    }
    if(0){  // zero value is considered as false
        printf("This Condition is False \n");
    }
    return 0;
}