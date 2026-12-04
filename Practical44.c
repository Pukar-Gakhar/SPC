// Practical 44: Check whether a 3-digit number is an Armstrong number

#include <stdio.h>
int main() {
    int n, digit, num = 0;

    printf("Enter a number to check Armstrong: ");
    scanf("%d", &n);

    int temp = n;

    while (temp > 0) {
        digit = temp % 10;
        num = num + (digit * digit * digit);
        temp = temp / 10;
    }

    if (num == n) {
        printf("Number is Armstrong\n");
    } else {
        printf("Number is not Armstrong\n");
    }

    return 0;
}
