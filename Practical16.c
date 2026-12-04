// Practical 16: Demonstrate pointer declaration and printing memory addresses

#include <stdio.h>
int main() {
    int x = 10;
    int *pointer = &x;

    printf("This is an address of x: %p\n", &x);
    printf("Value stored inside pointer: %p\n", pointer);
    printf("Address of pointer variable: %p\n", &pointer);

    return 0;
}
