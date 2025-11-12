/*
 * 8. Write a program to multiply every element of the linked list by 10.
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

void multiplyByTen(struct Node* head) {
    struct Node* temp = head;
    
    while (temp != NULL) {
        temp->data = temp->data * 10; // Modify the data in place
        temp = temp->next;
    }
}

// Main function to demonstrate modification
int main() {
    struct Node* head = NULL;

    head = insertAtEnd(head, 1);
    head = insertAtEnd(head, 5);
    head = insertAtEnd(head, 7);
    head = insertAtEnd(head, 12);

    printf("Original list:\n");
    displayList(head); 
    

    multiplyByTen(head);
    
    printf("\nList after multiplying by 10:\n");
    displayList(head); 
    return 0;
}