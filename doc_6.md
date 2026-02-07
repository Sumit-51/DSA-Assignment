# Documentation: Question 6 - Min and Max Heap

## Data Structure Definition
The program operates on an **Array** representation of a binary heap.
-   For a node at index `i`:
    -   Left Child: `2*i + 1`
    -   Right Child: `2*i + 2`
    -   Parent: `(i-1) / 2`

## Function Descriptions
1.  `swap(int* a, int* b)`: Swaps two integer values.
2.  `maxHeapify(int arr[], int n, int i)`:
    -   Maintains the **Max Heap** property for a subtree rooted at index `i`.
    -   Ensures the largest element among the root and its children is at the root.
    -   Recursively calls itself if a swap occurs.
3.  `minHeapify(int arr[], int n, int i)`:
    -   Maintains the **Min Heap** property (smallest at root).
    -   Similar logic to `maxHeapify` but checks for the smallest element.
4.  `buildMaxHeap(int arr[], int n)`:
    -   Constructs a Max Heap from an unsorted array.
    -   Calls `maxHeapify` on all non-leaf nodes starting from the last non-leaf node up to the root.
5.  `buildMinHeap(int arr[], int n)`:
    -   Constructs a Min Heap from an unsorted array using `minHeapify`.

## Main Method Organization
The `main()` function:
-   Defines an unsorted array: `{1, 3, 5, 4, 6, 13, 10, 9, 8, 15, 17}`.
-   Creates a copy of the array since heap construction modifies it in-place.
-   Calls `buildMaxHeap` on the first array.
-   Prints the resulting Max Heap.
-   Calls `buildMinHeap` on the second array (the copy).
-   Prints the resulting Min Heap.

## Sample Output
```text
Original Array: 1 3 5 4 6 13 10 9 8 15 17 
Building Max Heap...
Max Heap: 17 15 13 9 6 5 10 4 8 3 1 

Original Array Copy: 1 3 5 4 6 13 10 9 8 15 17 
Building Min Heap...
Min Heap: 1 3 5 4 6 13 10 9 8 15 17 
```
