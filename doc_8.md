# Documentation: Question 8 - Sorting Random Integers

## Data Structure Definition
The program uses a dynamically allocated **Array** of integers:
```c
int *arr = (int*)malloc(n * sizeof(int));
```
-   `n`: The size of the array, provided by the user.

## Function Descriptions
1.  `swap(int* a, int* b)`: Swaps two elements and increments the swap counter.
2.  `printArray(int arr[], int size)`: Prints the elements of the array.
3.  `bubbleSort(int arr[], int n)`:
    -   Implements Bubble Sort.
    -   Tracks comparisons in the inner loop.
    -   Tracks swaps when elements are exchanged.
4.  `selectionSort(int arr[], int n)`:
    -   Implements Selection Sort.
    -   Finds the minimum element and places it at the correct position.
5.  `insertionSort(int arr[], int n)`:
    -   Implements Insertion Sort.
    -   Shifts elements to insert the current element in the sorted portion.
6.  `merge(int arr[], int l, int m, int r)`:
    -   Merges two sorted subarrays.
    -   Counts comparisons during the merge process.
    -   Counts assignments to the main array as moves (approximated as swaps).
7.  `mergeSort(int arr[], int l, int r)`: Recursive Merge Sort implementation.

## Main Method Organization
The `main()` function:
-   Asks the user for the number of elements `N`.
-   Generates `N` random integers between 1 and 1000.
-   Prints the unsorted array.
-   Displays a menu to choose a sorting algorithm.
-   Calls the selected sorting function.
-   Prints the sorted array.
-   Displays the total number of **comparisons** and **swaps** performed.

## Sample Output
```text
Enter the number of elements (N): 10

Before Sorting:
847 433 921 568 23 714 625 189 902 34 

Choose a sorting algorithm:
1. Bubble Sort
2. Selection Sort
3. Insertion Sort
4. Merge Sort
Enter your choice: 1

Sorted using Bubble Sort:
23 34 189 433 568 625 714 847 902 921 

Total Comparisons: 45
Total Swaps: 23
```
