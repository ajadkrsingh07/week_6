/*
 * 3. Write a program to push and pop elements and display 
 * the stack after each operation.
 */
#include <stdio.h>
#include <stdlib.h> 

#define MAX_SIZE 5

int stack[MAX_SIZE];
int top = -1;

// --- Core Stack Functions (from Q1) ---
int isFull() {
    return top == MAX_SIZE - 1;
}

int isEmpty() {
    return top == -1;
}

void push(int value) {
    if (isFull()) {
        printf("Stack Overflow. Cannot push %d\n", value);
    } else {
        top++;
        stack[top] = value;
        printf("Pushed %d\n", value);
    }
}

int pop() {
    if (isEmpty()) {
        printf("Stack Underflow. Cannot pop\n");
        return -1;
    } else {
        int value = stack[top];
        top--;
        printf("Popped %d\n", value);
        return value;
    }
}
// --- End Core Functions ---

/*
 * Display function to show the stack contents
 */
void display() {
    if (isEmpty()) {
        printf("Stack is empty.\n");
    } else {
        printf("Stack (top to bottom): ");
        for (int i = top; i >= 0; i--) {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}

// Main menu-driven function
int main() {
    int choice, value;

    while (1) { // Infinite loop for the menu
        printf("\n--- Stack Menu ---\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &value);
                push(value);
                display(); // Display after push
                break;
            case 2:
                pop();
                display(); // Display after pop
                break;
            case 3:
                printf("Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
    return 0;
}