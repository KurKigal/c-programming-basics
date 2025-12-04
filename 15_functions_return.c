#include <stdio.h>

// --- Function Prototypes ---
int calculateSum(int a, int b, int c);
float calculateAverage(int a, int b, int c);

int main() {
    
    int x, y, z;
    float finalAverage;
    
    printf("Enter first grade: ");
    scanf("%d", &x);
    
    printf("Enter second grade: ");
    scanf("%d", &y);
    
    printf("Enter third grade: ");
    scanf("%d", &z);
    
    // Call the function and store the returned value
    finalAverage = calculateAverage(x, y, z);
    
    printf("Average: %.2f\n", finalAverage);
    
    return 0;
}

// Function that returns the sum of three numbers
int calculateSum(int a, int b, int c) {
    return a + b + c; // Returns the result back to where it was called
}

// Function that calculates average using the sum function
float calculateAverage(int a, int b, int c) {
    // 1. Call calculateSum to get the total
    int total = calculateSum(a, b, c);
    
    // 2. Perform division
    // Note: We divide by 3.0 (float) to preserve decimal points
    return total / 3.0;
}