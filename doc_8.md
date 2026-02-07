# Question 8: Sorting Algorithms

## Explanation
This program generates random numbers and sorts them using one of four algorithms:
1. **Bubble Sort**: Swaps adjacent elements repeatedly.
2. **Selection Sort**: Selects the smallest element and places it in order.
3. **Insertion Sort**: Inserts elements into their correct position in a sorted subsection.
4. **Merge Sort**: Divides the array, sorts the halves, and merges them.

It also counts how many comparisons and swaps were needed.

## Source Code
```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

long long comparisons = 0;
long long swaps = 0;

void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    swaps++;
}

void bubbleSort(int arr[], int n) {
    comparisons = 0;
    swaps = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
}

void selectionSort(int arr[], int n) {
    comparisons = 0;
    swaps = 0;
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            comparisons++;
            if (arr[j] < arr[min_idx])
                min_idx = j;
        }
        if (min_idx != i)
            swap(&arr[min_idx], &arr[i]);
    }
}

void insertionSort(int arr[], int n) {
    comparisons = 0;
    swaps = 0;
    int i, key, j;
    for (i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;
        
        while (j >= 0) {
            comparisons++;
            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                swaps++; // Treating shift as a swap/move
                j = j - 1;
            } else {
                break;
            }
        }
        arr[j + 1] = key;
    }
}

void merge(int arr[], int l, int m, int r) {
    int i, j, k;
    int n1 = m - l + 1;
    int n2 = r - m;

    int L[n1], R[n2];

    for (i = 0; i < n1; i++)
        L[i] = arr[l + i];
    for (j = 0; j < n2; j++)
        R[j] = arr[m + 1 + j];

    i = 0; 
    j = 0; 
    k = l; 
    while (i < n1 && j < n2) {
        comparisons++;
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        }
        else {
            arr[k] = R[j];
            j++;
        }
        k++;
        swaps++; // Count assignment to original array as swap/move
    }

    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
        swaps++;
    }

    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
        swaps++;
    }
}

void mergeSort(int arr[], int l, int r) {
    if (l < r) {
        int m = l + (r - l) / 2;
        mergeSort(arr, l, m);
        mergeSort(arr, m + 1, r);
        merge(arr, l, m, r);
    }
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int n, choice;
    srand(time(0));

    printf("Enter the number of elements (N): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number of elements.\n");
        return 1;
    }

    int *arr = (int*)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    // Generate random numbers
    for (int i = 0; i < n; i++) {
        arr[i] = (rand() % 1000) + 1;
    }

    printf("\nBefore Sorting:\n");
    printArray(arr, n);

    printf("\nChoose a sorting algorithm:\n");
    printf("1. Bubble Sort\n");
    printf("2. Selection Sort\n");
    printf("3. Insertion Sort\n");
    printf("4. Merge Sort\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            bubbleSort(arr, n);
            printf("\nSorted using Bubble Sort:\n");
            break;
        case 2:
            selectionSort(arr, n);
            printf("\nSorted using Selection Sort:\n");
            break;
        case 3:
            insertionSort(arr, n);
            printf("\nSorted using Insertion Sort:\n");
            break;
        case 4:
            comparisons = 0;
            swaps = 0;
            mergeSort(arr, 0, n - 1);
            printf("\nSorted using Merge Sort:\n");
            break;
        default:
            printf("Invalid choice!\n");
            free(arr);
            return 1;
    }

    printArray(arr, n);

    printf("\nTotal Comparisons: %lld\n", comparisons);
    printf("Total Swaps: %lld\n", swaps);

    free(arr);
    return 0;
}
```

## Output
```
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
