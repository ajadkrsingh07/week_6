/*
 * 4. Write a program to check stack overflow and underflow conditions.
 */
#include <stdio.h>

#define MAX_SIZE 3 // Use a very small size to demonstrate easily

int stack[MAX_SIZE];
int top = -1;

int isFull() {
    return top == MAX_SIZE - 1;
}

int isEmpty() {
    return top == -1;
}

// Push with overflow check
void push(int value) {
    if (isFull()) {
        // This is the Overflow check
        printf("!! Stack Overflow. Cannot push %d\n", value);
    } else {
        top++;
        stack[top] = value;
        printf("Pushed %d\n", value);
    }
}

// Pop with underflow check
int pop() {
    if (isEmpty()) {
        // This is the Underflow check
        printf("!! Stack Underflow. Cannot pop\n");
        return -1;
    } else {
        int value = stack[top];
        top--;
        printf("Popped %d\n", value);
        return value;
    }
}

int main() {
    printf("--- Demonstrating Stack Overflow (MAX_SIZE = %d) ---\n", MAX_SIZE);
    push(10);
    push(20);
    push(30);
    
    // This next push will cause Overflow
    push(40); 

    printf("\n--- Demonstrating Stack Underflow ---\n");
    pop();
    pop();
    pop();
    
    // This next pop will cause Underflow
    pop();
    pop();

    return 0;
}