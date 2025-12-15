#include <stdio.h>  

int main() {
    
    int correct_pin = 2328;
    int user_pin;
    int attempts = 0;
    int max_attempts = 3;
    int access_granted = 0;
    
    while (attempts < max_attempts && !access_granted) {
        
        printf("Enter PIN to unlock: ");// Prompt user to enter PIN
        
         scanf("%d", &user_pin); 
        
        attempts++;
         if (user_pin == correct_pin) {
            printf("Access Granted!\n");
            access_granted = 1;  
        }
        else {
            printf("Incorrect PIN. Try again.\n");
        }
    }
     if (!access_granted && attempts >= max_attempts) {
        printf("Alarm Activated!\n");
    }
    
    return 0;
}