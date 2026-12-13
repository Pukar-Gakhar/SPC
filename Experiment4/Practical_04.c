#include <stdio.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3;

    printf("Enter your name: ");
    scanf("%s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    printf("\n--- Student Details ---\n");
    printf("Name\t: %s\n", name);
    printf("Age\t: %d\n", age);
    printf("Marks\t: %.2f, %.2f, %.2f\n", m1, m2, m3);

    return 0;
}
