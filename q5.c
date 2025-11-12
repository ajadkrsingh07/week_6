/*
 * 5. Write a program to convert an infix expression into:
 * - Postfix form
 * - Prefix form
 */
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h> // For isalnum()
#include <string.h> // For strlen()

#define MAX_SIZE 100

// --- Global Character Stack ---
char stack[MAX_SIZE];
int top = -1;

void push(char item) {
    if (top >= MAX_SIZE - 1) {
        printf("Stack Overflow\n");
    } else {
        top = top + 1;
        stack[top] = item;
    }
}

char pop() {
    if (top < 0) {
        printf("Stack Underflow\n");
        return -1;
    } else {
        return stack[top--];
    }
}

char peek() {
    if (top < 0) {
        return -1;
    }
    return stack[top];
}
// --- End Stack ---

/*
 * Function to check the precedence of operators
 */
int precedence(char op) {
    switch (op) {
        case '+':
        case '-':
            return 1;
        case '*':
        case '/':
            return 2;
        case '^':
            return 3;
    }
    return 0; // For '('
}

/*
 * 5a. Function to convert Infix to Postfix
 */
void infixToPostfix(char infix[], char postfix[]) {
    int i = 0, j = 0; // i for infix, j for postfix
    char ch;

    // 1. Add ( to stack and ) to end of infix
    push('(');
    int len = strlen(infix);
    infix[len] = ')';
    infix[len + 1] = '\0';

    while (top != -1 && i < strlen(infix)) {
        ch = infix[i++];

        if (isalnum(ch)) { // 1. If operand, add to postfix
            postfix[j++] = ch;
        } 
        else if (ch == '(') { // 2. If '(', push to stack
            push(ch);
        } 
        else if (ch == ')') { // 3. If ')', pop until '('
            while (peek() != '(') {
                postfix[j++] = pop();
            }
            pop(); // Remove the '(' from stack
        } 
        else { // 4. If operator
            // Pop operators with higher/equal precedence
            while (precedence(peek()) >= precedence(ch)) {
                postfix[j++] = pop();
            }
            push(ch); // Push the current operator
        }
    }
    postfix[j] = '\0'; // Null-terminate the postfix string
    
    // Reset the original infix string by removing the ')'
    infix[len] = '\0';
    // Clear the stack for the next operation
    top = -1; 
}


/*
 * Helper function to reverse a string
 */
void reverseString(char str[]) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

/*
 * 5b. Function to convert Infix to Prefix
 */
void infixToPrefix(char infix[], char prefix[]) {
    char infixReversed[MAX_SIZE];
    char postfixReversed[MAX_SIZE];

    // 1. Reverse the infix string
    strcpy(infixReversed, infix);
    reverseString(infixReversed);

    // 2. Swap '(' and ')' in the reversed string
    for (int i = 0; i < strlen(infixReversed); i++) {
        if (infixReversed[i] == '(') {
            infixReversed[i] = ')';
        } else if (infixReversed[i] == ')') {
            infixReversed[i] = '(';
        }
    }

    // 3. Find the postfix of the modified, reversed string
    infixToPostfix(infixReversed, postfixReversed);

    // 4. Reverse the result to get the final prefix expression
    strcpy(prefix, postfixReversed);
    reverseString(prefix);
}

// --- Main Function ---
int main() {
    char infix[MAX_SIZE] = "a*(b+c)-d/e";
    char postfix[MAX_SIZE];
    char prefix[MAX_SIZE];

    printf("Original Infix:   %s\n", infix);

    // Test 1: Infix to Postfix
    infixToPostfix(infix, postfix);
    printf("Postfix:          %s\n", postfix);

    // Test 2: Infix to Prefix
    infixToPrefix(infix, prefix);
    printf("Prefix:           %s\n", prefix);
    return 0;
}