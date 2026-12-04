// Practical 46: Demonstrate the break statement inside a while loop (stops at 5)

#include <stdio.h>
int main() {
    int n = 1;

    while (n <= 10) {
        printf("%d\n", n);
        if (n == 5) {
            break; // Exits the loop immediately when n reaches 5
        }
        n++;
    }

    return 0;
}
