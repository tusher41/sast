#include <stdio.h>

int main() {

    int arr[100], n, i, result;
    char op;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    // Validation
    if(n < 2) {
        printf("At least 2 numbers are required.\n");
        return 0;
    }

    if(n % 2 != 0) {
        printf("Please enter an even number of inputs.\n");
        return 0;
    }

    printf("Enter %d numbers: ", n);

    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter operator (+, -, *, /, %%): ");
    scanf(" %c", &op);

    printf("Output: ");

    for(i = 0; i < n - 1; i += 2) {

        switch(op) {

            case '+':
                result = arr[i] + arr[i + 1];
                break;

            case '-':
                result = arr[i] - arr[i + 1];
                break;

            case '*':
                result = arr[i] * arr[i + 1];
                break;

            case '/':

                if(arr[i + 1] == 0) {
                    printf("\nDivision by zero error!");
                    return 0;
                }

                result = arr[i] / arr[i + 1];
                break;

            case '%':

                if(arr[i + 1] == 0) {
                    printf("\nModulo by zero error!");
                    return 0;
                }

                result = arr[i] % arr[i + 1];
                break;

            default:
                printf("\nInvalid Operator!");
                return 0;
        }

        printf("%d ", result);
    }

    return 0;
}