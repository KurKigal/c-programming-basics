#include <stdio.h>

// 'typedef' is used to give a new name to an existing data type
typedef int IntegerNumber;
typedef float DecimalNumber;

int main() {
    
    // Using standard types
    int standardInt = 100;
    
    // Using custom types defined above
    IntegerNumber myNumber = 5;
    DecimalNumber myFloat = 5.6;
    
    // String (Character Array)
    char name[] = "Coding";

    // Printing values
    // %d: Integer, %.2f: Float (2 decimal places), %s: String, %c: Character
    printf("Standard Integer: %d\n", standardInt);
    printf("Custom Integer: %d\n", myNumber);
    printf("Custom Float: %.2f\n", myFloat);
    printf("My String: %s\n", name);
    
    // Accessing a specific character in the string (Array indexing)
    printf("First letter of string: %c\n", name[0]);
    
    return 0;
}