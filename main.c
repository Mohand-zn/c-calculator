#include <stdio.h>

int main(void)
{
    double num1, num2;
    char operation;

    printf("=== C CALCULATOR ===\n");

    printf("Enter first number: ");
    scanf("%lf", &num1);

    printf("Enter an operation (+, -, *, /): ");
    scanf(" %c", &operation);

    printf("Enter second number: ");
    scanf("%lf", &num2);

    switch (operation) {
        case '+':
            printf("Result: %.2f\n", num1 + num2);
            break;

        case '-':
            printf("Result: %.2f\n", num1 - num2);
            break;

        case '*':
            printf("Result: %.2f\n", num1 * num2);
            break;

        case '/':
            if (num2 != 0) {
                printf("Result: %.2f\n", num1 / num2);
            } else {
                printf("Error: division by zero!\n");
            }
            break;

        default:
            printf("Invalid operation.\n");
    }

    return 0;
}
