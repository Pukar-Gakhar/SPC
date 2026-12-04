// Practical 22: Check driving eligibility using age and ID status

#include <stdio.h>
int main() {
    int age, id;

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Do you have an ID?\n");
    printf("If yes enter 1, if no enter 0: ");
    scanf("%d", &id);

    if (age >= 18 && id == 1) {
        printf("You can drive\n");
    } else {
        printf("You cannot drive, not eligible\n");
    }

    return 0;
}
