// Practical 47: Skip even numbers and print only odd numbers from 1 to 20 using continue

#include <stdio.h>
int main() {
    int n = 1;

    while (n <= 20) {
        if (n % 2 == 0) {
            n++;
            continue;
        }
        printf("%d\n", n);
        n++;
    }

    return 0;
}
