#include <stdio.h>

int main() {
    double num1, num2, result;
    char operator;

    printf("Simple Calculator\n");
    printf("Enter expression (e.g. 8-1): ");
    scanf("%lf %c %lf", &num1, &operator, &num2);

    switch (operator) {
        case '+':
            result = num1 + num2;
            printf("%.0f+%.0f=%.0f\n", num1, num2, result);
            break;
        case '-':
            result = num1 - num2;
            printf("%.0f-%.0f=%.0f\n", num1, num2, result);
            break;
        case '*':
            result = num1 * num2;
            printf("%.0f*%.0f=%.0f\n", num1, num2, result);
            break;
        case '/':
            if (num2 == 0) {
                printf("Error: Division by zero!\n");
            } else {
                result = num1 / num2;
                printf("%.0f/%.0f=%.2f\n", num1, num2, result);
            }
            break;
        case '%':
            if ((int)num2 == 0) {
                printf("Error: Modulo by zero!\n");
            } else {
                result = (int)num1 % (int)num2;
                printf("%.0f%%%.0f=%.0f\n", num1, num2, result);
            }
            break;
        default:
            printf("Error: Invalid operator!\n");
    }

    return 0;
}