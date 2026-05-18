#include <stdio.h>

int main() {
    int n, i;
    long long fact_for = 1, fact_while = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    // Using for loop
    for(i = 1; i <= n; i++) {
        fact_for *= i;
    }

    // Using while loop
    i = 1;
    while(i <= n) {
        fact_while *= i;
        i++;
    }

    printf("Factorial using for loop = %lld\n", fact_for);
    printf("Factorial using while loop = %lld\n", fact_while);

    // Verification
    if(fact_for == fact_while) {
        printf("Result Verified: Both are same");
    } else {
        printf("Mismatch in result");
    }

    return 0;
}