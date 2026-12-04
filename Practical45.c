// Practical 45: Demonstrate the continue statement inside a while loop (skips 5)

#include <stdio.h>
int main() {
    int n = 1;

    while (n <= 10) {
        if (n == 5) {
            n++;
            continue; // Skips printing 5 and moves to the next iteration
        }
        printf("%d\n", n);
        n++;
    }

    return 0;
}
