#include <stdio.h> 

int main() {
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);
    if (age < 0) {
        // If age is negative, it's invalid
        printf("Error: Invalid Age.\n");
    }
    else if (age >= 0 && age <= 12) {
        printf("Child Ticket: $5.00\n");
    }
    else if (age >= 13 && age <= 64) {
        // If age is between 13 and 64 (inclusive), it's an adult ticket
        printf("Adult Ticket: $10.00\n");
    }
    else {
        printf("Senior Ticket: $7.00\n");
    }

    return 0;
}