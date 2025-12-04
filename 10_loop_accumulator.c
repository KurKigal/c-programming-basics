#include <stdio.h>

int main() {
    int n, i;
    int sum = 0; // It is crucial to initialize the sum to 0 before adding values.

    printf("Enter a positive integer (N) to sum up to: ");
    scanf("%d", &n);

    // Loop from 1 to N
    for (i = 1; i <= n; i++) {
        sum += i; // Add the current value of 'i' to 'sum'
        // This is equivalent to: sum = sum + i;
    }

    printf("Sum of numbers from 1 to %d is: %d\n", n, sum);

    return 0;
}