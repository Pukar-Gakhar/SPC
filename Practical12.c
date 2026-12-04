// Practical 12: Find the memory size (in bytes) of different data types using sizeof

#include <stdio.h>

int main() {
    printf("Memory taken by integer in bytes: %lu\n", sizeof(int));
    printf("Memory taken by char in bytes: %lu\n", sizeof(char));
    printf("Memory taken by long integer in bytes: %lu\n", sizeof(long int));
    printf("Memory taken by float in bytes: %lu\n", sizeof(float));
    printf("Memory taken by double in bytes: %lu\n", sizeof(double));

    return 0;
}
