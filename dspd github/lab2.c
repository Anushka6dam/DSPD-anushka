#include <stdio.h>
#include <string.h>
#define MAX 100

int stack[MAX];
int top = -1;

// Function to push an element onto the stack
void push(int item) {
    if (top == MAX - 1) {
        printf("Stack Overflow! Cannot push %d\n", item);
        return;
    }
    stack[++top] = item;
    printf("%d pushed onto stack.\n", item);
}

// Function to pop an element from the stack
int pop() {
    if (top == -1) {
        printf("Stack Underflow! Cannot pop.\n");
        return -1;
    }
    int item = stack[top--];
    printf("%d popped from stack.\n", item);
    return item;
}

// Function to display stack elements
void display() {
    if (top == -1) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack elements (top to bottom):\n");
    for (int i = top; i >= 0; i--) {
        printf("%d\n", stack[i]);
    }
}

// Function to check if a number is palindrome using stack
void checkPalindrome() {
    int num, temp, rem, i = 0;
    int digits[MAX];
    top = -1;

    printf("Enter a number to check palindrome: ");
    scanf("%d", &num);

    temp = num;
    while (temp > 0) {
        rem = temp % 10;
        push(rem);
        temp /= 10;
    }

    temp = num;
    while (temp > 0) {
        rem = temp % 10;
        int popped = pop();
        if (rem != popped) {
            printf("%d is NOT a palindrome.\n", num);
            return;
        }
        temp /= 10;
    }

    printf("%d is a palindrome.\n", num);
}

// Main function
int main() {
    int choice, item;

    while (1) {
        printf("\n--- STACK OPERATIONS MENU ---\n");
        printf("1. Push an Element\n");
        printf("2. Pop an Element\n");
        printf("3. Check Palindrome using Stack\n");
        printf("4. Demonstrate Overflow/Underflow\n");
        printf("5. Display Stack\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter element to push: ");
                scanf("%d", &item);
                push(item);
                break;

            case 2:
                pop();
                break;

            case 3:
                checkPalindrome();
                break;

            case 4:
                printf("\n-- Overflow Demonstration --\n");
                for (int i = 0; i <= MAX; i++)
                    push(i);

                printf("\n-- Underflow Demonstration --\n");
                top = -1;
                pop();
                break;

            case 5:
                display();
                break;

            case 6:
                printf("Exiting program.\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
