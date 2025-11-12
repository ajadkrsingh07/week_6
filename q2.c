/*
 * 2. Write a program to implement a stack using a linked list.
 */
#include <stdio.h>
#include <stdlib.h>

// Define the stack node structure
struct Node {
    int data;
    struct Node* next;
};

// Global top pointer, acts as the head of the list
struct Node* top = NULL;

// Function to check if the stack is empty
int isEmpty() {
    return top == NULL;
}

// Function to add an element to the stack
void push(int value) {
    // 1. Create a new node
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Stack Overflow (Heap memory full)\n");
        return;
    }
    
    // 2. Set its data and link
    newNode->data = value;
    newNode->next = top;
    
    // 3. Make the new node the new top
    top = newNode;
    printf("Pushed %d\n", value);
}

// Function to remove an element from the stack
int pop() {
    if (isEmpty()) {
        printf("Stack Underflow. Cannot pop\n");
        return -1; // Return a sentinel value
    } else {
        struct Node* temp = top; // Node to be deleted
        int poppedValue = temp->data;
        
        top = top->next; // Move top to the next node
        
        free(temp); // Free the old top node
        
        return poppedValue;
    }
}

// Main function to demonstrate the implementation
int main() {
    printf("Implementing stack using linked list:\n");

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