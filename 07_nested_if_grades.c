#include <stdio.h>

int main() {
    int grade; 

    // Prompt user for input
    printf("Please enter your grade (0-100): ");
    scanf("%d", &grade);

    // First, check if the input is within the valid range
    if (grade < 0 || grade > 100) {
        printf("Error: Invalid grade. Please enter a value between 0 and 100.\n");
    } 
    // If input is valid, check the grade ranges
    else if (grade > 90) { // Covers 91-100
        printf("Grade: AA (Excellent). Score: %d\n", grade);
    } 
    else if (grade > 85) { // Covers 86-90
        printf("Grade: BA (Very Good). Score: %d\n", grade);
    } 
    else if (grade > 80) { // Covers 81-85
        printf("Grade: BB (Good). Score: %d\n", grade);
    } 
    else if (grade > 70) { // Covers 71-80
        printf("Grade: CB (Average). Score: %d\n", grade);
    } 
    else if (grade > 60) { // Covers 61-70
        printf("Grade: CC (Satisfactory). Score: %d\n", grade);
    } 
    else if (grade > 50) { // Covers 51-60
        printf("Grade: DC (Low Pass). Score: %d\n", grade);
    } 
    else if (grade > 45) { // Covers 46-50
        printf("Grade: DD (Conditional Pass). Score: %d\n", grade);
    } 
    else { // Covers 0-45
        printf("Grade: FF (Fail). Score: %d\n", grade);
    }

    return 0;
}