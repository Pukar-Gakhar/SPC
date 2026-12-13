#include <stdio.h>

int main() {
    float marks;
    char grade;

    printf("Enter student marks (0 - 100): ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks entered.\n");
        return 0;
    } else if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 80) {
        grade = 'B';
    } else if (marks >= 70) {
        grade = 'C';
    } else if (marks >= 60) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    printf("Grade: %c\n", grade);

    switch (grade) {
        case 'A':
            printf("Remarks: Excellent performance!\n");
            break;
        case 'B':
            printf("Remarks: Very good work!\n");
            break;
        case 'C':
            printf("Remarks: Good, keep improving.\n");
            break;
        case 'D':
            printf("Remarks: Passed, needs more effort.\n");
            break;
        case 'F':
            printf("Remarks: Failed. Better luck next time.\n");
            break;
        default:
            printf("Remarks: Unknown grade.\n");
    }

    return 0;
}
