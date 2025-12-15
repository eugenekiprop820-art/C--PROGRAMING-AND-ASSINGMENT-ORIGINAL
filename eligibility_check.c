#include <stdio.h>

int main() {
     int age;
    
    printf("Enter your current age: ");
    // Prompt user to enter their current age
    
    scanf("%d", &age);
    if (age >= 18) {
        printf("VOTING STATUS: Eligible to vote.\n");
    }
    else {
        printf("VOTING STATUS: Not eligible to vote yet.\n");
        // Age is less than 18 - not eligible yet
    }
    if (age >= 16) {
        printf("LICENSE STATUS: Eligible to apply for a license.\n");
        // Age is 16 or more - eligible for license
    }
    else {
        printf("LICENSE STATUS: Too young to apply for a license.\n");
        // Age is less than 16 - too young
    }
    
    return 0;
}
