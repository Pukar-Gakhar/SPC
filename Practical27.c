// Practical 27: Check if a number is positive/negative and even/odd using nested if-else

#include <stdio.h>
int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n >= 0) {
        printf("Positive\n");
        if (n % 2 == 0) {
            printf("Even\n");
        } else {
            printf("Odd\n");
        }
    } else {
        printf("Negative\n");
    }

    return 0;
}
