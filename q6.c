/*
 * 6. Write a program to evaluate a postfix expression.
 * (e.g., 23+ evaluates to 5)
 */
#include <stdio.h>
#include <ctype.h> // For isdigit()
#include <string.h>

#define MAX_SIZE 100

// Integer stack for operands
int stack[MAX_SIZE];
int top = -1;

void push(int item) {
    if (top >= MAX_SIZE - 1) {
        printf("Stack Overflow\n");
    } else {
        top++;
        stack[top] = item;
    }
}

int pop() {
    if (top < 0) {
        printf("Stack Underflow\n");
        return -1;
    } else {
        return stack[top--];
    }
}

// Main function to evaluate postfix
int main() {
    char postfix[MAX_SIZE];
    char ch;
    int i = 0;
    int val1, val2, result;

    printf("Enter postfix expression (single digits only, e.g., 23+): ");
    scanf("%s", postfix);

    while (postfix[i] != '\0') {
        ch = postfix[i];

        if (isdigit(ch)) {
            // If it's a digit, convert char to int and push
            push(ch - '0'); // '2' - '0' = 2
        } 
        else {
            // If it's an operator, pop two operands
            val2 = pop();
            val1 = pop();
            
            // Perform operation
            switch (ch) {
                case '+': result = val1 + val2; break;
                case '-': result = val1 - val2; break;
                case '*': result = val1 * val2; break;
                case '/': result = val1 / val2; break;
                default:  printf("Invalid operator\n"); return 1;
            }
            // Push the result back onto the stack
            push(result);
        }
        i++;
    }

    // The final result is the only item left on the stack
    result = pop();
    printf("Result: %d\n", result);

    return 0;
}