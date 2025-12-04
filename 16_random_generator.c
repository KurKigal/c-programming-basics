#include <stdio.h>
#include <stdlib.h> // Required for rand() and srand() functions
#include <time.h>   // Required for time() function

int main() {
    // Seed the random number generator using the current time.
    // If we don't do this, the program will generate the same number every time it runs.
    srand(time(NULL));

    // Generate a random number between 0 and 99
    // Formula: rand() % (UpperLimit - LowerLimit) + LowerLimit
    // Since we want 0-100 (exclusive of 100), we use % 100.
    int randomNumber = rand() % 100;

    printf("Generated Random Number: %d\n", randomNumber);

    return 0;
}