// Practical 35: Concatenate two strings using strcat()

#include <stdio.h>
#include <string.h>

int main() {
    char str1[30] = "hello ";
    char str2[] = "world";

    strcat(str1, str2);
    printf("Concatenated string: %s\n", str1);

    return 0;
}
