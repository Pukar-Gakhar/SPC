// Practical 8: Declare and print constants using const and #define

#include <stdio.h>
#define PI_MACRO 3.14

int main() {
    const float PI_CONST = 3.141;

    printf("Constant using const: %.3f\n", PI_CONST);
    printf("Constant using #define: %.2f\n", PI_MACRO);

    return 0;
}
