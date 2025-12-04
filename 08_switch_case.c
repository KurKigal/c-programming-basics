#include <stdio.h>

int main() {
    int choice;

    // Display a simple menu
    printf("--- MENU ---\n");
    printf("1. Start Game\n");
    printf("2. Settings\n");
    printf("3. Exit\n");
    printf("Select an option (1-3): ");
    
    scanf("%d", &choice);

    // Switch statement checks the value of 'choice'
    switch(choice) {
        case 1:
            printf("Action: Game is starting...\n");
            break; // 'break' is crucial! It stops the code from falling into the next case.
            
        case 2:
            printf("Action: Opening settings...\n");
            break;
            
        case 3:
            printf("Action: Exiting the application.\n");
            break;
            
        default:
            // This block runs if none of the cases match
            printf("Error: Invalid choice! Please select 1, 2, or 3.\n");
            break;
    }

    return 0;
}