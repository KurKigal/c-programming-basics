#include <stdio.h>

// --- Function Prototypes ---
// Declaring functions before main so the compiler knows they exist
void addition(int num1, int num2);
void subtraction(int num1, int num2);
void multiplication(int num1, int num2);
void division(int num1, int num2);

int main() {
    int x = 40;
    int y = 8;
    
    printf("--- Simple Calculator (Void Functions) ---\n");

    // Calling functions to perform operations
    addition(x, y);
    subtraction(x, y);
    multiplication(x, y);
    division(x, y);
    
    // Test division by zero
    division(x, 0);

    return 0;
}

// --- Function Definitions ---

// Adds two numbers and prints the result
void addition(int num1, int num2) {
    int sum = num1 + num2; 
    printf("ADDITION: %d + %d = %d\n", num1, num2, sum);
}

// Subtracts two numbers and prints the result
void subtraction(int num1, int num2) {
    int diff = num1 - num2;
    printf("SUBTRACTION: %d - %d = %d\n", num1, num2, diff);
}

// Multiplies two numbers and prints the result
void multiplication(int num1, int num2) {
    int prod = num1 * num2;
    printf("MULTIPLICATION: %d * %d = %d\n", num1, num2, prod);
}

// Divides two numbers and prints the result (Handles zero division)
void division(int num1, int num2) {
    if (num2 != 0) {
        int quotient = num1 / num2; 
        printf("DIVISION: %d / %d = %d\n", num1, num2, quotient);
    } else {
        printf("DIVISION: Error! Cannot divide by zero.\n");
    }
}