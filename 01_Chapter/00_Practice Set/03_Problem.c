// Write a program to convert Celsius (Centigrade degrees temperature to Fahrenheit). 

#include <stdio.h>

int main() {
    float celsius, fahrenheit;
    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);
    fahrenheit = (((9 * celsius)/5) +32) ;
    printf("The temperature in fahrenhiet is : %f", fahrenheit);
    return 0;
}