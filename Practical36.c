// Practical 36: Copy one string into another using strcpy()

#include <stdio.h>
#include <string.h>

int main() {
    char str1[20] = "hello";
    char str2[] = "world";

    strcpy(str1, str2);
    printf("Copied string in str1: %s\n", str1);

    return 0;
}
