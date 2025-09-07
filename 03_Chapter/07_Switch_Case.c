#include <stdio.h>

int main() {
    int a ;
    printf("Enter a number between 1 and 4: ");
    scanf("%d", &a);
    switch (a)
    {
    case 1:
        printf("You entered One\n");
    case 2:
        printf("You entered Two\n");
    case 3:
        printf("You entered Three\n"); //? In Switch Case, if we do not use break statement, it will execute all the cases after the matched case.
    default:
    printf("Invalid Number\n");

    }
    return 0;
}