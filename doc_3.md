# Documentation: Question 3 - Linked List Reverse Traversal

## Data Structure Definition
The program uses a singly linked list where each node contains:
1.  `data`: The integer value stored in the node.
2.  `next`: A pointer to the next node in the list.

```c
typedef struct Node {
    int data;
    struct Node* next;
} Node;
```

## Function Descriptions
1.  `createNode(int data)`: Allocates memory for a new node and initializes it with the given data.
2.  `push(Node** head_ref, int new_data)`: Inserts a new node at the beginning of the list.
3.  `printList(Node* node)`: Prints the linked list from the given node to the end.
4.  `reverseTraversal(Node* head)`:
    -   Recursively traverses to the end of the list.
    -   Prints the data of the current node *after* the recursive call returns.
    -   This effectively prints the list in reverse order (Head -> Tail traversal, then print Tail -> Head).

## Main Method Organization
The `main()` function:
-   Initializes an empty linked list.
-   Inserts elements `50, 40, 30, 20, 10` using `push`. The list becomes `10 -> 20 -> 30 -> 40 -> 50`.
-   Prints the original list.
-   Calls `reverseTraversal` to print the elements in reverse order.
-   Frees the allocated memory.

## Sample Output
```text
Original Linked List:
10 -> 20 -> 30 -> 40 -> 50 -> NULL
Reverse Traversal of Linked List:
50 40 30 20 10 
```
