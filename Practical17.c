// Practical 17: Point a single pointer variable to two different integers sequentially

#include <stdio.h>
int main() {
    int a = 100;
    int b = 200;

    int *pointer = &a;
    printf("Value pointed to first: %d\n", *pointer);

    pointer = &b;
    printf("Value pointed to second: %d\n", *pointer);

    return 0;
}
