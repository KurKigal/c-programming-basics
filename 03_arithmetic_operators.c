#include <stdio.h>

int main() {
    // Variables to store exam grades
    int grade1, grade2, grade3;
    int average;

    // Taking input from the user
    printf("Enter the first exam grade: ");
    scanf("%d", &grade1);

    printf("Enter the second exam grade: ");
    scanf("%d", &grade2);

    printf("Enter the third exam grade: ");
    scanf("%d", &grade3);

    /* Arithmetic Operations:
       (grade1 + grade2 + grade3) -> Addition
       / 3                        -> Division
       
       Note: Since all numbers are integers, the result will be an integer.
       The decimal part is truncated (e.g., 85.6 becomes 85).
    */
    average = (grade1 + grade2 + grade3) / 3;

    printf("Your average grade is: %d\n", average);

    return 0;
}