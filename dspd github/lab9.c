#include <stdio.h>

#define SIZE 7

int main() {
    int hashTable[SIZE];
    int i, key, index, n;

    // Initialize hash table with -1 (empty)
    for (i = 0; i < SIZE; i++)
        hashTable[i] = -1;

    printf("Enter number of keys to insert: ");
    scanf("%d", &n);

    printf("Enter %d keys:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &key);

        // Compute hash function
        index = key % SIZE;

        // Linear probing for collision resolution
        while (hashTable[index] != -1) {
            index = (index + 1) % SIZE;  // move to next slot
        }

        hashTable[index] = key;
    }

    // Display final hash table
    printf("\nFinal Hash Table:\n");
    for (i = 0; i < SIZE; i++) {
        if (hashTable[i] == -1)
            printf("Slot %d : EMPTY\n", i);
        else
            printf("Slot %d : %d\n", i, hashTable[i]);
    }

    return 0;
}
