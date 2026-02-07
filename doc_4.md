# Documentation: Question 4 - Doubly Linked List Implementation

## Data Structure Definition
The program uses a **Doubly Linked List** where each node contains:
1.  `data`: Integer value.
2.  `next`: Pointer to the next node.
3.  `prev`: Pointer to the previous node.

```c
typedef struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
} Node;
```

## Function Descriptions
1.  `createNode(int data)`: Allocates memory and initializes a new node.
2.  `push(Node** head_ref, int new_data)`: Inserts a node at the beginning of the list. Updates both `next` and `prev` pointers.
3.  `insertAfter(Node* prev_node, int new_data)`:
    -   Inserts a new node after a specific given node.
    -   Adjusts `next` and `prev` pointers of the new node, the previous node, and the node that was originally next.
4.  `deleteNode(Node** head_ref, Node* del)`:
    -   Deletes a specific node from the list.
    -   Handles cases where the node is the head, the last node, or a middle node.
    -   Updates adjacent pointers to bypass the deleted node and frees memory.
5.  `printList(Node* node)`: Traverses the list in the forward direction and prints the data.

## Main Method Organization
The `main()` function:
-   Creates a list `10 <-> 20 <-> 30`.
-   Inserts `25` after `20` using `insertAfter`. List becomes `10 <-> 20 <-> 25 <-> 30`.
-   Deletes `25` using `deleteNode`. List returns to `10 <-> 20 <-> 30`.
-   Prints the list state at each step.

## Sample Output
```text
Created DLL is:  10  20  30 
Created DLL after insertion of 25 after 20:  10  20  25  30 
Created DLL after deletion of 25:  10  20  30 
```
