/*
 * 10. Write a program to reverse a linked list using:
 * - Iteration
 * - Recursion
 */
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

struct Node* insertAtEnd(struct Node* head, int value) {
    struct Node* newNode = createNode(value);
    if (head == NULL) return newNode;
    struct Node* temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = newNode;
    return head;
}

void displayList(struct Node* head) {
    struct Node* temp = head;
    printf("List: HEAD -> ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}


/*
 * 10a. Function to reverse the list using ITERATION
 */
struct Node* reverseIterative(struct Node* head) {
    struct Node* prev = NULL;    // The new "end" of the list
    struct Node* current = head; // The node we are processing
    struct Node* next = NULL;    // To store the next node
    
    while (current != NULL) {
        // 1. Store the next node
        next = current->next;
        
        // 2. Reverse the current node's pointer
        current->next = prev;
        
        // 3. Move pointers one position ahead
        prev = current;
        current = next;
    }
    
    // 'prev' is now the new head of the reversed list
    head = prev;
    return head;
}

/*
 * 10b. Function to reverse the list using RECURSION
 */
struct Node* reverseRecursive(struct Node* head) {
    // Base case: if list is empty or has only one node
    if (head == NULL || head->next == NULL) {
        return head;
    }

    // Recursively call for the rest of the list
    struct Node* restOfList = reverseRecursive(head->next);
    
    // --- Post-recursion ---
    // 'head' is now the *second to last* node of the original list
    // 'head->next' is the *last* node
    
    // Make the last node point back to 'head'
    head->next->next = head;
    
    // Make 'head' point to NULL (it's the new last node)
    head->next = NULL;

    // 'restOfList' is the new head, which we pass up the call stack
    return restOfList;
}

// Main function to demonstrate reversing
int main() {
    // --- Test 1: Iterative Reverse ---
    struct Node* head1 = NULL;
    head1 = insertAtEnd(head1, 10);
    head1 = insertAtEnd(head1, 20);
    head1 = insertAtEnd(head1, 30);
    head1 = insertAtEnd(head1, 40);

    printf("--- Iterative Test ---\n");
    printf("Original list:\n");
    displayList(head1);
    
    head1 = reverseIterative(head1);
    
    printf("Reversed list:\n");
    displayList(head1);
    

 
    struct Node* head2 = NULL;
    head2 = insertAtEnd(head2, 1);
    head2 = insertAtEnd(head2, 2);
    head2 = insertAtEnd(head2, 3);
    head2 = insertAtEnd(head2, 4);
    
    printf("\n--- Recursive Test ---\n");
    printf("Original list:\n");
    displayList(head2);
    
    head2 = reverseRecursive(head2);
    
    printf("Reversed list:\n");
    displayList(head2); 

    return 0;
}