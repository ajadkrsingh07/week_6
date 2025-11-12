/*
 * 9. Write a program to check whether a linked list is sorted (ascending order).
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
 * 9. Function to check if the list is sorted in ascending order
 * Returns 1 (true) if sorted, 0 (false) if not.
 */
int isSorted(struct Node* head) {
    // An empty list or a single-node list is considered sorted
    if (head == NULL || head->next == NULL) {
        return 1;
    }

    struct Node* temp = head;
    
    while (temp->next != NULL) {
        // If current data is greater than next node's data
        if (temp->data > temp->next->data) {
            return 0; // Not sorted
        }
        temp = temp->next;
    }
    
    return 1; // Traversed the whole list, it's sorted
}

// Main function to demonstrate checking
int main() {
    struct Node* head1 = NULL;
    head1 = insertAtEnd(head1, 10);
    head1 = insertAtEnd(head1, 20);
    head1 = insertAtEnd(head1, 30);
    head1 = insertAtEnd(head1, 40);

    printf("List 1:\n");
    displayList(head1);
    if (isSorted(head1)) {
        printf("Result: List 1 is sorted.\n"); // Expected
    } else {
        printf("Result: List 1 is NOT sorted.\n");
    }

    struct Node* head2 = NULL;
    head2 = insertAtEnd(head2, 10);
    head2 = insertAtEnd(head2, 20);
    head2 = insertAtEnd(head2, 5); // Unsorted part
    head2 = insertAtEnd(head2, 40);

    printf("\nList 2:\n");
    displayList(head2);
    if (isSorted(head2)) {
        printf("Result: List 2 is sorted.\n");
    } else {
        printf("Result: List 2 is NOT sorted.\n"); // Expected
    }

    return 0;
}