// Practical 23: Check exam pass, fail, or invalid marks using logical operators

#include <stdio.h>
int main() {
    int marks;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if (marks >= 40 && marks <= 100) {
        printf("Congratulations!! You have passed your examination\n");
    } else if (marks < 0 || marks > 100) {
        printf("Invalid marks\n");
    } else {
        printf("You have failed\n");
    }

    return 0;
}
