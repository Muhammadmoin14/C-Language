// Write a program to calculate simple interest for a set of values representing principal, number of years and rate of interest. 
#include <stdio.h>

int main() {
    int simple_interest, principal, rate, time;
    printf("Enter the principal amount: ");
    scanf("%d", &principal);
    printf("Enter the rate amount: ");
    scanf("%d", &rate);
    printf("Enter the time amount: ");
    scanf("%d", &time);
    simple_interest = (principal*rate*time)/100;
    printf("The value of simple interest is : %d",simple_interest);
    return 0;
}