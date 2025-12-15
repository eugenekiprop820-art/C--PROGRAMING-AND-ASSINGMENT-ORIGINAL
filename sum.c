#include <stdio.h>
int main () {
    float num1, num2, result;
    
    
    printf("\\n SUM \\n\\n");
    printf("Enter first number: ");
    scanf("%f", &num1);
    printf("Enter second number: ");
    scanf("%f", &num2);
    

    
    result = num1 + num2 ;
    printf("\\nResult: %.2f + %.2f = %.2f\n", num1, num2, result);
}