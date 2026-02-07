# Question 4: Doubly Linked List

## Explanation
A doubly linked list node has data, a `next` pointer, and a `prev` pointer.
In this program, I implemented functions to:
1. `push`: Add to the front.
2. `insertAfter`: Add after a specific node.
3. `deleteNode`: Remove a node and fix the `next` and `prev` links of neighbors.

## Source Code
```c
#include <stdio.h>
#include <stdlib.h>

// Definition of the doubly linked list node
typedef struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
} Node;

// Function to create a new node
Node* createNode(int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (!newNode) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    newNode->data = data;
    newNode->next = NULL;
    newNode->prev = NULL;
    return newNode;
}

// Function to insert a node at the beginning
void push(Node** head_ref, int new_data) {
    Node* new_node = createNode(new_data);
    new_node->next = (*head_ref);
    new_node->prev = NULL;
    if ((*head_ref) != NULL) {
        (*head_ref)->prev = new_node;
    }
    (*head_ref) = new_node;
}

// Function to insert a node after a given node
void insertAfter(Node* prev_node, int new_data) {
    if (prev_node == NULL) {
        printf("the given previous node cannot be NULL");
        return;
    }
    Node* new_node = createNode(new_data);
    new_node->next = prev_node->next;
    prev_node->next = new_node;
    new_node->prev = prev_node;
    if (new_node->next != NULL) {
        new_node->next->prev = new_node;
    }
}

// Function to delete a node
void deleteNode(Node** head_ref, Node* del) {
    if (*head_ref == NULL || del == NULL) {
        return;
    }
    if (*head_ref == del) {
        *head_ref = del->next;
    }
    if (del->next != NULL) {
        del->next->prev = del->prev;
    }
    if (del->prev != NULL) {
        del->prev->next = del->next;
    }
    free(del);
}

// Function to print the list
void printList(Node* node) {
    Node* last;
    printf("Traversal in forward direction \n");
    while (node != NULL) {
        printf(" %d ", node->data);
        last = node;
        node = node->next;
    }
    printf("\n");
}

int main() {
    Node* head = NULL;
    
    // Build the list 10<->20<->30
    push(&head, 30);
    push(&head, 20);
    push(&head, 10);
    
    printf("Created DLL is: ");
    printList(head);
    
    // Insert 25 after 20 (head->next is 20)
    // head is 10, head->next is 20.
    insertAfter(head->next, 25);
    printf("Created DLL after insertion of 25 after 20: ");
    printList(head);
    
    // Delete 25 (head->next->next is 25)
    deleteNode(&head, head->next->next);
    printf("Created DLL after deletion of 25: ");
    printList(head);
    
    return 0;
}
```

## Output
```
Created DLL is:  10  20  30 
Created DLL after insertion of 25 after 20:  10  20  25  30 
Created DLL after deletion of 25:  10  20  30 
```
