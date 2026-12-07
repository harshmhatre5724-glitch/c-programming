#include <stdio.h>

int main() {
    char op;
    double a, b, result;

    while (1) {
        printf("\nEnter an operator (+, -, *, /) or 0 to exit: ");
        scanf(" %c", &op);

        if (op == '0') {
            printf("Calculator closed successfully!\n");
            break;
        }

        printf("Enter two numbers: ");
        scanf("%lf %lf", &a, &b);

        switch (op) {
            case '+':
                result = a + b;
                printf("Addition = %.2lf\n", result);
                break;

            case '-':
                result = a - b;
                printf("Subtraction = %.2lf\n", result);
                break;

            case '*':
                result = a * b;
                printf("Multiplication = %.2lf\n", result);
                break;

            case '/':
                if (b != 0) {
                    result = a / b;
                    printf("Division = %.2lf\n", result);
                } else {
                    printf("Error! Cannot divide by zero.\n");
                }
                break;

            default:
                printf("Invalid operator! Please enter a valid operator.\n");
        }
    }

    return 0;
}