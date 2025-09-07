#include <stdio.h>

int main() {
    int percent ;
    printf("Enter your percentage: \n");
    scanf("%d", &percent);
    if (percent>=80){
        printf("You are in A1 grade\n");
    }
    else if (percent>=70){
        printf("You are in A grade\n");
    }
    else if (percent>=60){
        printf("You are in B grade\n");
    }
    else if (percent>=50){
        printf("You are in C grade\n");
    }
    else {
        printf("You are fail\n");
    }
    return 0;
}