#include <stdio.h>

int main() {
    int a, b, c, max;
    int num1 = 7, num2 = 2;
    float division_result;
    int ascii_val = 65;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number = %d\n\n", max);

    division_result = (float)num1 / num2;
    printf("Explicit Cast (int to float): %d / %d = %.2f\n", num1, num2, division_result);
    printf("Explicit Cast (float to int): %.2f -> %d\n", division_result, (int)division_result);
    printf("Explicit Cast (int to char): %d -> %c\n", ascii_val, (char)ascii_val);

    return 0;
}
