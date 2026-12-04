// Practical 25: Demonstrate operator precedence and associativity rules in C

#include <stdio.h>
int main() {
    int a = 5 * 2 - 2 * 3;
    int b = 5 * 2 / 2 * 3; // Left-to-right associativity applies (* and / share precedence)
    int c = 5 * (2 / 2) * 3;
    int d = 5 + 2 / 2 * 3;

    printf("The answer (a) = %d\n", a);
    printf("The answer (b) = %d\n", b);
    printf("The answer (c) = %d\n", c);
    printf("The answer (d) = %d\n", d);

    return 0;
}
