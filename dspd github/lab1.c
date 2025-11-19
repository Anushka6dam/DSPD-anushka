#include <stdio.h>
int main() {
    int n, i;
    int arr[100];
    int sumEven = 0, sumOdd = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        if ((i + 1) % 2 == 0)  // even position (2, 4, 6, ...)
            sumEven += arr[i];
        else                   // odd position (1, 3, 5, ...)
            sumOdd += arr[i];
    }

    printf("Sum of numbers at odd positions = %d\n", sumOdd);
    printf("Sum of numbers at even positions = %d\n", sumEven);

    return 0;
}
