#include <stdio.h>

// Define the value of PI constant
#define PI 3.14159265358979323846

// Function declarations
double calculateArea(double r);
double calculateCircumference(double r);

int main() {
    double radius, area, circumference;

    // 1. Get user input for radius
    printf("Enter the radius of the circle: ");
    scanf("%lf", &radius);

    // 2. Validate input to ensure radius is not negative
    if (radius < 0) {
        printf("Error: Radius cannot be negative.\n");
        return 1; 
    }

    // 3. Call functions to compute results
    area = calculateArea(radius);
    circumference = calculateCircumference(radius);

    // 4. Print results formatted to 4 decimal places
    printf("\nResults:\n");
    printf("Area of the circle: %.4lf\n", area);
    printf("Circumference of the circle: %.4lf\n", circumference);

    return 0;
}

// Function to calculate area: A = π * r^2
double calculateArea(double r) {
    return PI * r * r;
}

// Function to calculate circumference: C = 2 * π * r
double calculateCircumference(double r) {
    return 2 * PI * r;
}
