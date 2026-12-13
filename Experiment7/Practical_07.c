#include <stdio.h>

int main() {
    int a = 10, b = 4, c;

    printf("Arithmetic: a + b = %d, a %% b = %d\n", a + b, a % b);

    printf("Relational: a > b is %d, a == b is %d\n", a > b, a == b);

    printf("Logical: (a > 5 && b < 5) is %d, !(a == b) is %d\n", (a > 5 && b < 5), !(a == b));

    c = a;
    c += b;
    printf("Assignment (c += b): %d\n", c);

    printf("Increment (++a): %d, Decrement (--b): %d\n", ++a, --b);

    printf("Bitwise AND (a & b): %d\n", a & b);
    printf("Bitwise OR (a | b): %d\n", a | b);
    printf("Bitwise XOR (a ^ b): %d\n", a ^ b);
    printf("Left Shift (a << 1): %d, Right Shift (a >> 1): %d\n", a << 1, a >> 1);

    return 0;
}
