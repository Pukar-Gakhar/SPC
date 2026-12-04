// Practical 30: Demonstrate post-decrement (i--) and pre-decrement (--i) operators

#include <stdio.h>
int main() {
    int i = 1;

    printf("%d\n", i--); // Post-decrement: use first, then decrease (prints 1)
    printf("%d\n", i);   // Prints 0

    printf("%d\n", --i); // Pre-decrement: decrease first, then use (prints -1)
    printf("%d\n", i);   // Prints -1

    return 0;
}
