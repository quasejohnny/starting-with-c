#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    // Initialize the random generator
    srand((unsigned int)time(NULL));

    // Determine lower and upper random number boundaries as constants
    const int LOWER_BOUNDARY = 1;
    const int UPPER_BOUNDARY = 20;

    // Generate random number just once
    int secret_number = (rand() % (UPPER_BOUNDARY - LOWER_BOUNDARY + 1)) + LOWER_BOUNDARY;

    // How many attempts the player still has to guess the number
    int tries_left = 5;

    // Initializing variable with out-of-bounds value that will soon be overriden by the first guess
    int guess = -1;

    // Initializing as false so the execution goes into the game loop
    _Bool is_guess_correct = 0;

    // Game loop
    while (is_guess_correct == 0 && tries_left > 0)
    {
        printf("/nYou have %d tries left.", tries_left);
        printf("/nEnter a guess: ");
        scanf("%d", &guess);

        if (guess == secret_number)
        {
            is_guess_correct = 1;
            break;
        }

        char hint = guess > secret_number
            ? "Missed it! My number is lower."
            : "Missed it! My number is higher.";
        
        printf(hint);
    }

    char result = is_guess_correct == 1
        ? "\nCongratulations. You guessed it!"
        : "\nGame over. You`re out of tries.";

    printf(result);

    return 0;
}