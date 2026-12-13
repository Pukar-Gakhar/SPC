#include <stdio.h>

int main() {
    int num, rem, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    while (num != 0) {
        rem = num % 10;
        rev = (rev * 10) + rem;
        count++;
        num = num / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of the number = %d\n", rev);

    return 0;
}
