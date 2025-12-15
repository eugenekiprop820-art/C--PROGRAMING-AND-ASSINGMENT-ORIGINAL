#include <stdio.h>
#include <stdlib.h>//This imports the standard library with general utilities.

#define PI 3.14159

// Function declarations
void sum(); //void is a nothing value
void product();
void division();
void areaOfCircle();
void displayMenu();

int main() {
    int choice; //declares a variable to store the user menu choice(1,2,3,4)
    char continueChoice; //declares variable to store y & n(whether to continue)
    
    printf("=== CALCULATOR PROGRAM ===\n\n");
    
    do {
        displayMenu();//Calls the function that shows the menu
        printf("Enter your choice (1-4): ");
        scanf("%d", &choice); //This clears leftover characters from the input buffer (prevents bugs)
        
        // clear input buffer
        while(getchar() != '\n');
        
        switch(choice) {
            case 1:
                sum();
                break;// If choice equals 1, run the code after this.
            case 2:
                product();
                break;
            case 3:
                division();
                break;
            case 4:
                areaOfCircle();
                break;
            default://Runs if none of the cases match (handles invalid input).
                printf("\nInvalid choice! Please select 1-4.\n\n");
                continue;// If choice equals 1, run the code after this.
        }
        
        printf("\nDo you want to perform another operation? (y/n): ");
        scanf(" %c", &continueChoice);
        printf("\n");//After an operation, asks if the user wants to continue.
        
    } while(continueChoice == 'y' || continueChoice == 'Y');
    
    printf("Thank you for using the calculator!\n");
    return 0;
}

void displayMenu() {
    printf("================================\n");
    printf("        MAIN MENU\n");
    printf("================================\n");
    printf("1. Sum\n");
    printf("2. Product\n");
    printf("3. Division\n");
    printf("4. Area of Circle\n");
    printf("================================\n");
}//This function displays the menu options.

void sum() {
    float num1, num2, result;
    
    printf("\n--- SUM ---\n");
    printf("Enter first number: ");
    scanf("%f", &num1);
    printf("Enter second number: ");
    scanf("%f", &num2);
    
    result = num1 + num2;
    printf("\nResult: %.2f + %.2f = %.2f\n", num1, num2, result);
}

void product() {
    float num1, num2, result;
    
    printf("\n--- PRODUCT ---\n");
    printf("Enter first number: ");
    scanf("%f", &num1);
    printf("Enter second number: ");
    scanf("%f", &num2);
    
    result = num1 * num2;
    printf("\nResult: %.2f *2 %.2f = %.2f\n", num1, num2, result);
}

void division() {
    float num1, num2, result;
    
    printf("\n--- DIVISION ---\n");
    printf("Enter numerator: ");
    scanf("%f", &num1);
    printf("Enter denominator: ");
    scanf("%f", &num2);
    
    if(num2 == 0) {
        printf("\nError: Division by zero is not allowed!\n");
    } else {
        result = num1 / num2;
        printf("\nResult: %.2f ÷ %.2f = %.2f\n", num1, num2, result);
    }
}

void areaOfCircle() {
    float radius, area;
    
    printf("\n--- AREA OF CIRCLE ---\n");
    printf("Enter radius: ");
    scanf("%f", &radius);
    
    if(radius < 0) {
        printf("\nError: Radius cannot be negative!\n");
    } else {
        area = PI * radius * radius;
        printf("\nRadius: %.2f\n", radius);
        printf("Area: %.2f square units\n", area);
    }
}