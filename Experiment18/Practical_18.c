#include <stdio.h>

int main() {
    int i, n, sum = 0;
    int a = 0, b = 1, next;

    printf("a) First 10 Fibonacci numbers:\n");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    printf("\n\nb) Enter N for sum of even numbers: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2) {
        sum = sum + i;
    }
    printf("Sum of even numbers till %d = %d\n", n, sum);

    printf("\nc) Using continue, break, and goto:\n");
    for (i = 1; i <= 10; i++) {
        if (i == 3)
            continue;
        if (i == 6)
            break;
        printf("%d ", i);
    }

    goto end_label;
    printf("This line is skipped.\n");

end_label:
    printf("\nJumped using goto!\n");

    return 0;
}
