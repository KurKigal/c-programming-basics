#include <stdio.h>

int main() {
    int number, i;

    // Ask the user for a number
    printf("Enter a number to see its multiplication table: ");
    scanf("%d", &number);

    printf("\n--- Multiplication Table for %d ---\n", number);

    // Loop from 1 to 10
    for (i = 1; i <= 10; i++) {
        // Print the result in the format: 5 x 1 = 5
        printf("%d x %d = %d\n", number, i, number * i);
    }

    return 0;
}