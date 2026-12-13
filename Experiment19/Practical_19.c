#include <stdio.h>

void displayPrimes(int start, int end);

int main() {
    int low, high;

    printf("Enter two intervals (start and end): ");
    scanf("%d %d", &low, &high);

    displayPrimes(low, high);

    return 0;
}

void displayPrimes(int start, int end) {
    int i, j, isPrime;

    printf("Prime numbers between %d and %d are:\n", start, end);
    for (i = start; i <= end; i++) {
        if (i <= 1) {
            continue;
        }
        isPrime = 1;
        for (j = 2; j <= i / 2; j++) {
            if (i % j == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime == 1) {
            printf("%d ", i);
        }
    }
    printf("\n");
}
