// Practical 14: Demonstrate implicit type conversion (widening and narrowing)

#include <stdio.h>

int main() {
    // Widening conversion: storing a smaller data type (int) into a larger one (double)
    int x = 10;
    double d = x;
    printf("Int to Double (Widening): %lf\n", d);

    // Narrowing conversion: storing a larger data type (double) into a smaller one (int)
    double xy = 14.900023;
    int c = xy; // Decimal digits are truncated (left out)
    printf("Double to Int (Narrowing): %d\n", c);

    return 0;
}
