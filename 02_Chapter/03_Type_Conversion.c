#include <stdio.h>

int main() {
    printf("This will return int %d \n",5/2);
    printf("This will return float %f \n",5.0/2);
    printf("This will return float %f \n",5/2.0);
    printf("This will return float %f \n",5.0/2.0);

    printf("It is like that \n");
    printf("int + float = float : %f \n",5 + 2.0);
    printf("float + int = float : %f \n",5.0 + 2);
    printf("float + float = float : %f \n",5.0 + 2.0);
    printf("int + int = int : %d \n",5 + 2);
    return 0;
}