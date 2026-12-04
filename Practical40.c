// Practical 40: Number guessing game between 0 and 6 using rand()

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));

    int randomNumber = rand() % 7; // Generates a number from 0 to 6
    int userInput;

    printf("Guess a number between 0 to 6: ");
    scanf("%d", &userInput);

    if (userInput == randomNumber) {
        printf("Congo, you guessed the right one!\n");
    } else {
        printf("Sorry, it was this: %d\n", randomNumber);
    }

    return 0;
}
