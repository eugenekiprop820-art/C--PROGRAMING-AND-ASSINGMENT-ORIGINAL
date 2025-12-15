#include <stdio.h>
 // define constant value of pi
#define PI 3.14159  
 

int main() {
    double radius, area;

    // Ask user for radius
    printf("Enter the radius of the circle: ");
    scanf("%lf", &radius);

    // Calculate area using formula: πr²
    area = PI * radius * radius;

    // Display result
    printf("The area of the circle with radius %lf is %lf\n", radius, area);

    return 0;
}