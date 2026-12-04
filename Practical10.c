// Practical 10: ATM PIN verification with 3 attempts

#include <stdio.h>
#define PASS 4156

int main() {
    int PIN;

    // Attempt 1
    printf("PLEASE ENTER YOUR ATM PIN - ");
    scanf("%d", &PIN);

    if (PIN == PASS) {
        printf("AUTHENTICATED\n");
        return 0;
    } else {
        printf("WRONG PIN ENTERED. PLEASE ENTER YOUR PIN AGAIN - TWO ATTEMPTS LEFT\n");
    }

    // Attempt 2
    printf("PLEASE ENTER YOUR ATM PIN - ");
    scanf("%d", &PIN);

    if (PIN == PASS) {
        printf("AUTHENTICATED\n");
        return 0;
    } else {
        printf("WRONG PIN ENTERED. PLEASE ENTER YOUR PIN AGAIN - ONE ATTEMPT LEFT\n");
    }

    // Attempt 3
    printf("PLEASE ENTER YOUR ATM PIN - ");
    scanf("%d", &PIN);

    if (PIN == PASS) {
        printf("AUTHENTICATED\n");
        return 0;
    } else {
        printf("YOUR CARD HAS BEEN BLOCKED\n");
    }

    return 0;
}
