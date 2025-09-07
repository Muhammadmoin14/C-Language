// Write a C program to calculate area of a rectangle: 
// a. Using hard coded inputs. 
// b. Using inputs supplied by the user.

//                  (b)
#include <stdio.h>
int main(){
    int lenght, breath, area;
    printf("Enter the lenght of rectangle :");
    scanf("%d", &lenght);
    printf("Enter the breath of rectangle :");
    scanf("%d", &breath);
    area = lenght * breath;
    printf("Area of rectnagle is: %d", area);
    return 0;
}
