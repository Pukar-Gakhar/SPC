// Practical 19: Modify variable values indirectly using pointers

#include <stdio.h>
int main() {
    int a = 17;
    int b = 19;

    int *x = &a;
    int *y = &b;

    *y += 2;   // Updates b to 21
    *y = *x;   // Copies value of a (17) into b

    printf("Updated value of b: %d\n", b);
    return 0;
}
