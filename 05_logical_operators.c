#include <stdio.h>

int main() {
    int num1, num2, num3;

    // Prompt user for three numbers
    // Users can enter numbers separated by space (e.g., 10 20 30)
    printf("Please enter 3 different numbers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    // Using Logical AND (&&) operator to compare values
    // All conditions inside the if statement must be true
    if (num1 >= num2 && num1 >= num3) {
        printf("The largest number is: %d\n", num1);
    } 
    else if (num2 >= num1 && num2 >= num3) {
        printf("The largest number is: %d\n", num2);
    } 
    else {
        printf("The largest number is: %d\n", num3);
    }

    return 0;
}