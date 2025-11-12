/*
 * 1. Write a program to implement a stack using an array.
 */
#include <stdio.h>
#include <stdlib.h> // For exit()

#define MAX_SIZE 5 // Define a small size for the stack

// Global declarations
int stack[MAX_SIZE];
int top = -1; // -1 indicates the stack is empty

// Function to check if the stack is full
int isFull() {
    return top == MAX_SIZE - 1;
}

// Function to check if the stack is empty
int isEmpty() {
    return top == -1;
}

// Function to add an element to the stack
void push(int value) {
    if (isFull()) {
        printf("Stack Overflow. Cannot push %d\n", value);
    } else {
        top++; // Increment top
        stack[top] = value; // Add the element
        printf("Pushed %d\n", value);
    }
}

// Function to remove an element from the stack
int pop() {
    if (isEmpty()) {
        printf("Stack Underflow. Cannot pop\n");
        return -1; // Return a sentinel value
    } else {
        int value = stack[top]; // Get the top value
        top--; // Decrement top
        return value;
    }
}

// Main function to demonstrate the implementation
int main() {
    printf("Implementing stack using array:\n");

    push(10);
    push(20);
    push(30);

    printf("Popped: %d\n", pop());
    printf("Popped: %d\n", pop());

    push(40);

    printf("Popped: %d\n", pop());
    printf("Popped: %d\n", pop());
    
    // This next pop will cause underflow
    printf("Popped: %d\n", pop()); 

    return 0;
}