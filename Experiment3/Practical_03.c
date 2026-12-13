#include <stdio.h>
#define PI 3.14159

int main() {
    float radius, area;

    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);

    area = PI * radius * radius;

    // printf("This line is commented out and will not run.\n");

    printf("Area of the circle = %.2f\n", area);
    return 0;
}
