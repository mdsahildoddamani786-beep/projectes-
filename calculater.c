#include <stdio.h>

int main() {
    char operator;
    double num1, num2;

    // Display menu
    printf("=== Simple Calculator ===\n");
    printf("Enter an operator (+, -, *, /, %%): ");
    scanf(" %c", &operator);  // space before %c removes unwanted newline

    printf("Enter first number: ");
    scanf("%lf", &num1);

    printf("Enter second number: ");
    scanf("%lf", &num2);

    switch (operator) {
        case '+':
            printf("Result: %.2lf + %.2lf = %.2lf\n", num1, num2, num1 + num2);
            break;

        case '-':
            printf("Result: %.2lf - %.2lf = %.2lf\n", num1, num2, num1 - num2);
            break;

        case '*':
            printf("Result: %.2lf * %.2lf = %.2lf\n", num1, num2, num1 * num2);
            break;

        case '/':
            if (num2 != 0)
                printf("Result: %.2lf / %.2lf = %.2lf\n", num1, num2, num1 / num2);
            else
                printf("Error! Division by zero.\n");
            break;

        case '%':
            // Modulus only works with integers
            if ((int)num2 != 0)
                printf("Result: %d %% %d = %d\n", (int)num1, (int)num2, (int)num1 % (int)num2);
            else
                printf("Error! Division by zero.\n");
            break;

        default:
            printf("Invalid operator!\n");
    }

    return 0;
}