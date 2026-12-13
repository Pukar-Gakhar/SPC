#include <stdio.h>

long long factorial(int n);
int isPrime(int n);
void swap(int *x, int *y);

int main() {
    int num, a, b;

    printf("Enter a number for factorial and prime check: ");
    scanf("%d", &num);

    printf("a) Factorial of %d = %lld\n", num, factorial(num));

    if (isPrime(num) == 1)
        printf("b) %d is a Prime number.\n", num);
    else
        printf("b) %d is NOT a Prime number.\n", num);

    printf("\nc) Enter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    swap(&a, &b);
    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}

long long factorial(int n) {
    long long fact = 1;
    int i;
    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }
    return fact;
}

int isPrime(int n) {
    int i;
    if (n <= 1)
        return 0;
    for (i = 2; i <= n / 2; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}
