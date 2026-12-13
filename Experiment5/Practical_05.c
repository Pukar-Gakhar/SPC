#include <stdio.h>
#define PI 3.14159

int globalVar = 100;

int main() {
    int studentAge = 20;
    float itemPrice = 99.99f;
    char sectionGrade = 'A';
    const int MAX_SCORE = 100;

    printf("Student Age (int): %d\n", studentAge);
    printf("Item Price (float): %.2f\n", itemPrice);
    printf("Section Grade (char): %c\n", sectionGrade);
    printf("Constant PI (#define): %.5f\n", PI);
    printf("Constant MAX_SCORE (const): %d\n", MAX_SCORE);
    printf("Global Variable: %d\n", globalVar);

    return 0;
}
