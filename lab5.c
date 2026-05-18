#include <stdio.h>

// Function to calculate sum
int findSum(int arr[], int n) {
    int sum = 0;

    for(int i = 0; i < n; i++) {
        sum += arr[i];
    }

    return sum;
}

// Function to calculate average
float findAverage(int sum, int n) {
    return (float)sum / n;
}

int main() {

    int arr[100], n, i = 0;
    int sum;
    float avg;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);

    // do-while loop for input
    do {
        scanf("%d", &arr[i]);
        i++;
    } while(i < n);

    sum = findSum(arr, n);
    avg = findAverage(sum, n);

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", avg);

    return 0;
}