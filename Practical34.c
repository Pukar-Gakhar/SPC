// Practical 34: Demonstrate built-in math functions (fabs, pow, sqrt, floor, ceil)

#include <stdio.h>
#include <math.h>

int main() {
    float value = 12.67;

    printf("Absolute value (fabs): %.2f\n", fabs(-value));
    printf("Power (2^3): %.2f\n", pow(2, 3));
    printf("Square root (sqrt): %.2f\n", sqrt(value));
    printf("Floor value: %.2f\n", floor(value));
    printf("Ceiling value: %.2f\n", ceil(value));

    return 0;
}
