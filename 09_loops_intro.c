#include <stdio.h>

int main() {
    
    // --- WHILE LOOP ---
    // Useful when the number of iterations is not known in advance
    printf("--- While Loop Output ---\n");
    
    int count = 0; // Initialization
    while(count <= 5) {
        printf("Count: %d \n", count);
        count++; // Increment (Vital to avoid infinite loops)
    }
    
    // --- FOR LOOP ---
    // Useful when you know exactly how many times to loop
    // Structure: (Initialization; Condition; Update)
    printf("\n--- For Loop Output ---\n");
    
    int i;
    for(i = 0; i <= 5; i++) {
        printf("Count: %d \n", i);
    }
    
    return 0;
}