#include <stdio.h>

int main() {
    int i;

    printf("Loop starting (0 to 15)...\n");

    for(i = 0; i <= 15; i++) {

        // 'continue': Skips the rest of the code in the current iteration
        // Example: When i is 5, skip printing and jump to the next number
        if(i == 5) {
            printf("--> Skipping number 5...\n");
            continue; 
        }

        // 'break': Exits the loop immediately
        // Example: Stop the loop entirely when i reaches 12
        if(i == 12) {
            printf("--> Breaking the loop at 12. Goodbye!\n");
            break; 
        }

        printf("Number: %d \n", i);
    }

    printf("Loop finished.\n");

    return 0;
}