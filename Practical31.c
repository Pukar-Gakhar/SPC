// Practical 31: Demonstrate post-increment (i++) and pre-increment (++i) operators

#include <stdio.h>
int main() {
    int i = 1;

    printf("%d\n", i++); // Post-increment: use first, then increase (prints 1)
    printf("%d\n", i);   // Prints 2

    printf("%d\n", ++i); // Pre-increment: increase first, then use (prints 3)
    printf("%d\n", i);   // Prints 3

    return 0;
}
