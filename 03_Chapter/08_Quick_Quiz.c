#include <stdio.h>

int main() {
    int marks ;
    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);
    if(marks>=90 && marks<=100){
        printf("A Grade \n");
    } else if(marks>=80){
        printf("B Grade \n");
    }
     else if(marks>=70){
        printf("C Grade \n");
    } 
     else if(marks>=60){
        printf("D Grade \n");
    }
     else if(marks>=50){
        printf("E Grade \n");
    }
     else {
        printf("Fail");
    }
    return 0;
}