#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int guess, number;
    srand(time(0)); // Seed for random number
    number = rand() % 100 + 1; // Random between 1-100

    do {
        printf("Guess the number (1 to 100): ");
        scanf("%d", &guess);

        if (guess > number)
            printf("Too high!\n");
        else if (guess < number)
            printf("Too low!\n");
        else
            printf("Correct! The number is %d\n", number);
    } while (guess != number);

    return 0;
}
