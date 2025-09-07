// Calculate the area of a circle and modify the same program to calculate the 
// volume of a cylinder given its radius and height. 

#include <stdio.h>

int main() {
    float radius, Area_of_Circle;
    printf("Enter the radius of Circle :");
    scanf("%f", &radius);
    const float PI= 3.14192 ;
    Area_of_Circle= PI*radius*radius;
    printf("Area of Circle is : %f", Area_of_Circle);

    // Volume Of Cylinder
    float height, Volume_of_Cylinder;
    printf("\nEnter the height of Cylinder :"); 
    scanf("%f", &height);
    Volume_of_Cylinder= Area_of_Circle * height;
    printf("Volume of Cylinder is : %f", Volume_of_Cylinder);

    return 0;
}