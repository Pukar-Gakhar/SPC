// Practical 21: Demonstrate the logical AND (&&) operator

#include <stdio.h>
int main() {
    // && returns 1 if both conditions are true, otherwise 0
    int result = (5 == 4 && 5 * 5 == 25);

    printf("Result: %d\n", result);
    return 0;
}
