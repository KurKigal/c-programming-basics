#include <stdio.h>

int main() {
    int number;

    // Prompt user for input
    printf("Please enter a number: ");
    scanf("%d", &number);

    // Check if the number is less than 0
    if (number < 0) {
        printf("The number is NEGATIVE.\n");
    } 
    // Check if the number is greater than 0
    else if (number > 0) {
        printf("The number is POSITIVE.\n");
    } 
    // If it is neither negative nor positive, it must be zero
    else {
        printf("The number is ZERO.\n");
    }

    return 0;
}