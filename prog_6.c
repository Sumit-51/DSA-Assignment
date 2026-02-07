#include <stdio.h>

// Function to swap two elements
void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Function to print the array
void printArray(int arr[], int n) {
    for (int i = 0; i < n; ++i)
        printf("%d ", arr[i]);
    printf("\n");
}

// Max Heapify function
void maxHeapify(int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        swap(&arr[i], &arr[largest]);
        maxHeapify(arr, n, largest);
    }
}

// Min Heapify function
void minHeapify(int arr[], int n, int i) {
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] < arr[smallest])
        smallest = left;

    if (right < n && arr[right] < arr[smallest])
        smallest = right;

    if (smallest != i) {
        swap(&arr[i], &arr[smallest]);
        minHeapify(arr, n, smallest);
    }
}

// Function to build Max Heap
void buildMaxHeap(int arr[], int n) {
    // Start from the last non-leaf node and heapify down
    for (int i = n / 2 - 1; i >= 0; i--) {
        maxHeapify(arr, n, i);
    }
}

// Function to build Min Heap
void buildMinHeap(int arr[], int n) {
    // Start from the last non-leaf node and heapify down
    for (int i = n / 2 - 1; i >= 0; i--) {
        minHeapify(arr, n, i);
    }
}

int main() {
    int arr1[] = {1, 3, 5, 4, 6, 13, 10, 9, 8, 15, 17};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    
    // We need a copy because buildHeap modifies the array in place
    int arr2[n1];
    for (int i = 0; i < n1; i++) arr2[i] = arr1[i];

    printf("Original Array: ");
    printArray(arr1, n1);

    printf("Building Max Heap...\n");
    buildMaxHeap(arr1, n1);
    printf("Max Heap: ");
    printArray(arr1, n1);

    printf("\nOriginal Array Copy: ");
    printArray(arr2, n1);
    
    printf("Building Min Heap...\n");
    buildMinHeap(arr2, n1);
    printf("Min Heap: ");
    printArray(arr2, n1);

    return 0;
}
