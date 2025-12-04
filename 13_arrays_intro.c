#include <stdio.h>

int main() {
    
    // Declaration and initialization of an array
    // Index positions: 0   1   2   3   4   5   6
    int numbers[] =    {13, 43, 76, 50, 83, 46, 99};

    // Accessing elements using their index
    // IMPORTANT: Array indices start at 0 in C.
    
    printf("First element (Index 0): %d\n", numbers[0]); // Prints 13
    printf("Third element (Index 2): %d\n", numbers[2]); // Prints 76
    printf("Sixth element (Index 5): %d\n", numbers[5]); // Prints 46
    
    return 0;
}