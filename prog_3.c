#include <stdio.h>
#include <stdlib.h>

// Definition of the node structure
typedef struct Node {
    int data;
    struct Node* next;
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
    return newNode;
}

// Function to insert a node at the beginning
void push(Node** head_ref, int new_data) {
    Node* new_node = createNode(new_data);
    new_node->next = (*head_ref);
    (*head_ref) = new_node;
}

// Function to print the linked list
void printList(Node* node) {
    while (node != NULL) {
        printf("%d -> ", node->data);
        node = node->next;
    }
    printf("NULL\n");
}

// Function for reverse traversal using recursion
void reverseTraversal(Node* head) {
    if (head == NULL) {
        return;
    }
    
    // Recursive call first
    reverseTraversal(head->next);
    
    // Print data after returning from recursion
    printf("%d ", head->data);
}

int main() {
    Node* head = NULL;
    
    // Creating a linked list: 10 -> 20 -> 30 -> 40 -> 50
    push(&head, 50);
    push(&head, 40);
    push(&head, 30);
    push(&head, 20);
    push(&head, 10);
    
    printf("Original Linked List:\n");
    printList(head);
    
    printf("Reverse Traversal of Linked List:\n");
    reverseTraversal(head);
    printf("\n");
    
    // Freeing memory (optional but good practice)
    Node* temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
    
    return 0;
}
