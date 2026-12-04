// Practical 37: Compare two strings lexicographically using strcmp()

#include <stdio.h>
#include <string.h>

int main() {
    char str1[] = "hello";
    char str2[] = "world";

    // strcmp() returns 0 if strings are equal, >0 if str1 > str2, and <0 if str1 < str2
    printf("Comparison result: %d\n", strcmp(str1, str2));

    return 0;
}
