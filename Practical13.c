// Practical 13: Find the ASCII value of any character entered by the user

#include <stdio.h>

int main() {
    char store;

    printf("Enter any character to find its ASCII value: ");
    scanf(" %c", &store);

    printf("ASCII value of %c is %d\n", store, store);
    return 0;
}
