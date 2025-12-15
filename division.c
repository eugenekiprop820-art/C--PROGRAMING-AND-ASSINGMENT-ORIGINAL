#include <stdio.h>

int main() {
    float num1, num2, result;
    //
    printf("\n DIVISION\n");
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
    return 0;
}
