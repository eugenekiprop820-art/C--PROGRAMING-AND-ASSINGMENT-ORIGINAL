#include <stdio.h>
int main() {
    
    int age;
    int valid_input = 0;
    // Flag to track if we have valid input
    // 0 means false (invalid), 1 means true (valid)
    
    while (!valid_input) {
        // Keep looping until we get valid input
        
        printf("Enter your age: ");
        // Prompt the user for age
        
        scanf("%d", &age);
        if (age < 0 || age > 150) {
            printf("Invalid age. Please enter a number between 0-150.\n");
            // Age is invalid - show error message
        }
        else {
            valid_input = 1;
            // Age is valid - set flag to true to exit loop
        }
    }
    if (age >= 18) {
        printf("Access Granted.\n");
        // Person is 18 or older - grant access
    }
    else {
        printf("Access Denied.\n");
        // Person is under 18 - deny access
    }
    
    return 0;
}