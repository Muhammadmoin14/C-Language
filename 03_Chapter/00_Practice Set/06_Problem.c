//! 6. Write a program to find greatest of four numbers entered by the user.

#include <stdio.h>

int main() {
    int num1, num2, num3, num4 ;
    printf("Enter the four Number for which you find Greatest \n");
    scanf("%d",&num1);
    scanf("%d",&num2);
    scanf("%d",&num3);
    scanf("%d",&num4);
    if (num1>num2 && num1>num3 && num3>num4){
        printf("Number 1 :%d is Greatest among four \n", num1);
    } else if(num2>num1 && num2>num3 && num2>num4){
        printf("Number 2 :%d is Greatest among four \n", num2);
    } else if(num3>num1 && num3>num2 && num3>num4){
        printf("Number 3 :%d is Greatest among four \n", num3);
    } else {
        printf("Number 4 :%d is Greatest among four \n", num4);
    }
    return 0;
}