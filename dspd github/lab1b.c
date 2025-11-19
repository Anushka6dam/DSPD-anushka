#include <stdio.h>

// Function to perform binary search
int* binarySearch(int arr[], int n, int key) {
    if (arr == NULL || n == 0) {
        return NULL;  // Return NULL if array is empty or null
    }

    int start = 0, end = n - 1;

    while (start <= end) {
        int mid = (start + end) / 2;
        printf("Checking value at index %d: %d\n", mid, arr[mid]);

        if (arr[mid] == key) {
            printf("Value found at index %d.\n", mid);
            return &arr[mid];  // Return address (you can modify this part if not needed)
        } 
        else if (key > arr[mid]) {
            printf("Searching right half starting from index %d\n", mid + 1);
            start = mid + 1;
        } 
        else {
            printf("Searching left half ending at index %d\n", mid - 1);
            end = mid - 1;
        }
    }

    printf("Value not found in the list.\n");
    return NULL;
}

int main() {
    int n, key, i;
    int arr[100];

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("List is empty.\n");
        return 0;
    }

    printf("Enter %d sorted elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the value to search: ");
    scanf("%d", &key);

    binarySearch(arr, n, key);

    return 0;
}
