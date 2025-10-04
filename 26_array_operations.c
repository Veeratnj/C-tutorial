/*
 * ARRAY OPERATIONS IN C
 * Searching, Sorting, and other common array algorithms
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function prototypes
int linearSearch(int arr[], int size, int target);
int binarySearch(int arr[], int size, int target);
void bubbleSort(int arr[], int size);
void selectionSort(int arr[], int size);
void insertionSort(int arr[], int size);
void printArray(int arr[], int size);
void reverseArray(int arr[], int size);
int findSecondLargest(int arr[], int size);

int main() {
    printf("=== ARRAY OPERATIONS ===\n\n");
    
    printf("1. SEARCHING ALGORITHMS:\n\n");
    
    // Linear Search
    printf("LINEAR SEARCH:\n");
    int searchArray[] = {64, 34, 25, 12, 22, 11, 90, 88, 76, 50};
    int searchSize = sizeof(searchArray) / sizeof(searchArray[0]);
    int target = 22;
    
    printf("Array: ");
    printArray(searchArray, searchSize);
    
    int linearResult = linearSearch(searchArray, searchSize, target);
    if (linearResult != -1) {
        printf("Linear Search: Element %d found at index %d\n", target, linearResult);
    } else {
        printf("Linear Search: Element %d not found\n", target);
    }
    printf("\n");
    
    // Binary Search (requires sorted array)
    printf("BINARY SEARCH:\n");
    int sortedArray[] = {11, 12, 22, 25, 34, 50, 64, 76, 88, 90};
    int sortedSize = sizeof(sortedArray) / sizeof(sortedArray[0]);
    
    printf("Sorted array: ");
    printArray(sortedArray, sortedSize);
    
    int binaryResult = binarySearch(sortedArray, sortedSize, target);
    if (binaryResult != -1) {
        printf("Binary Search: Element %d found at index %d\n", target, binaryResult);
    } else {
        printf("Binary Search: Element %d not found\n", target);
    }
    printf("\n");
    
    printf("2. SORTING ALGORITHMS:\n\n");
    
    // Create test arrays for each sorting algorithm
    int bubbleArray[] = {64, 34, 25, 12, 22, 11, 90};
    int selectionArray[] = {64, 34, 25, 12, 22, 11, 90};
    int insertionArray[] = {64, 34, 25, 12, 22, 11, 90};
    int size = sizeof(bubbleArray) / sizeof(bubbleArray[0]);
    
    // Bubble Sort
    printf("BUBBLE SORT:\n");
    printf("Original: ");
    printArray(bubbleArray, size);
    bubbleSort(bubbleArray, size);
    printf("Sorted:   ");
    printArray(bubbleArray, size);
    printf("\n");
    
    // Selection Sort
    printf("SELECTION SORT:\n");
    printf("Original: ");
    printArray(selectionArray, size);
    selectionSort(selectionArray, size);
    printf("Sorted:   ");
    printArray(selectionArray, size);
    printf("\n");
    
    // Insertion Sort
    printf("INSERTION SORT:\n");
    printf("Original: ");
    printArray(insertionArray, size);
    insertionSort(insertionArray, size);
    printf("Sorted:   ");
    printArray(insertionArray, size);
    printf("\n");
    
    printf("3. ARRAY MANIPULATION:\n\n");
    
    int manipulationArray[] = {10, 20, 30, 40, 50, 60, 70};
    int manipSize = sizeof(manipulationArray) / sizeof(manipulationArray[0]);
    
    printf("Original array: ");
    printArray(manipulationArray, manipSize);
    
    // Reverse array
    reverseArray(manipulationArray, manipSize);
    printf("Reversed array: ");
    printArray(manipulationArray, manipSize);
    
    // Find second largest
    int secondLargest = findSecondLargest(manipulationArray, manipSize);
    if (secondLargest != -1) {
        printf("Second largest element: %d\n", secondLargest);
    } else {
        printf("Second largest element not found\n");
    }
    printf("\n");
    
    printf("4. STATISTICAL OPERATIONS:\n\n");
    
    int statsArray[] = {15, 22, 18, 30, 25, 19, 35, 28, 12, 40};
    int statsSize = sizeof(statsArray) / sizeof(statsArray[0]);
    
    printf("Data set: ");
    printArray(statsArray, statsSize);
    
    // Calculate sum and average
    int sum = 0;
    for (int i = 0; i < statsSize; i++) {
        sum += statsArray[i];
    }
    double average = (double)sum / statsSize;
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    
    // Find range (max - min)
    int max = statsArray[0];
    int min = statsArray[0];
    
    for (int i = 1; i < statsSize; i++) {
        if (statsArray[i] > max) max = statsArray[i];
        if (statsArray[i] < min) min = statsArray[i];
    }
    
    printf("Maximum: %d\n", max);
    printf("Minimum: %d\n", min);
    printf("Range: %d\n", max - min);
    
    // Count elements above average
    int aboveAverage = 0;
    for (int i = 0; i < statsSize; i++) {
        if (statsArray[i] > average) {
            aboveAverage++;
        }
    }
    printf("Elements above average: %d\n", aboveAverage);
    printf("\n");
    
    printf("5. FREQUENCY ANALYSIS:\n\n");
    
    int freqArray[] = {1, 2, 3, 2, 1, 3, 4, 2, 1, 5, 3, 2, 1};
    int freqSize = sizeof(freqArray) / sizeof(freqArray[0]);
    
    printf("Array: ");
    printArray(freqArray, freqSize);
    
    printf("Frequency count:\n");
    for (int target = 1; target <= 5; target++) {
        int count = 0;
        for (int i = 0; i < freqSize; i++) {
            if (freqArray[i] == target) {
                count++;
            }
        }
        if (count > 0) {
            printf("Number %d appears %d time(s)\n", target, count);
        }
    }
    printf("\n");
    
    printf("6. ARRAY MERGING:\n\n");
    
    int array1[] = {1, 3, 5, 7, 9};
    int array2[] = {2, 4, 6, 8, 10};
    int size1 = sizeof(array1) / sizeof(array1[0]);
    int size2 = sizeof(array2) / sizeof(array2[0]);
    int merged[10];
    
    printf("Array 1: ");
    printArray(array1, size1);
    printf("Array 2: ");
    printArray(array2, size2);
    
    // Merge two sorted arrays
    int i = 0, j = 0, k = 0;
    
    while (i < size1 && j < size2) {
        if (array1[i] <= array2[j]) {
            merged[k++] = array1[i++];
        } else {
            merged[k++] = array2[j++];
        }
    }
    
    // Copy remaining elements
    while (i < size1) {
        merged[k++] = array1[i++];
    }
    
    while (j < size2) {
        merged[k++] = array2[j++];
    }
    
    printf("Merged:  ");
    printArray(merged, k);
    printf("\n");
    
    printf("7. DUPLICATE REMOVAL:\n\n");
    
    int duplicateArray[] = {1, 2, 2, 3, 3, 3, 4, 4, 5};
    int dupSize = sizeof(duplicateArray) / sizeof(duplicateArray[0]);
    int unique[20];
    int uniqueSize = 0;
    
    printf("Original: ");
    printArray(duplicateArray, dupSize);
    
    // Remove duplicates from sorted array
    for (int i = 0; i < dupSize; i++) {
        if (i == 0 || duplicateArray[i] != duplicateArray[i-1]) {
            unique[uniqueSize++] = duplicateArray[i];
        }
    }
    
    printf("Unique:   ");
    printArray(unique, uniqueSize);
    printf("\n");
    
    printf("8. ARRAY ROTATION:\n\n");
    
    int rotateArray[] = {1, 2, 3, 4, 5, 6, 7};
    int rotateSize = sizeof(rotateArray) / sizeof(rotateArray[0]);
    int positions = 3;
    
    printf("Original array: ");
    printArray(rotateArray, rotateSize);
    
    // Left rotation by 3 positions
    printf("Rotating left by %d positions:\n", positions);
    
    for (int rot = 0; rot < positions; rot++) {
        int first = rotateArray[0];
        
        for (int i = 0; i < rotateSize - 1; i++) {
            rotateArray[i] = rotateArray[i + 1];
        }
        
        rotateArray[rotateSize - 1] = first;
        
        printf("After rotation %d: ", rot + 1);
        printArray(rotateArray, rotateSize);
    }
    printf("\n");
    
    return 0;
}

// Function definitions

int linearSearch(int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;  // Not found
}

int binarySearch(int arr[], int size, int target) {
    int left = 0, right = size - 1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    
    return -1;  // Not found
}

void bubbleSort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        int swapped = 0;
        
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Swap elements
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        
        // If no swapping occurred, array is sorted
        if (!swapped) {
            break;
        }
    }
}

void selectionSort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        int minIndex = i;
        
        // Find minimum element in remaining array
        for (int j = i + 1; j < size; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        
        // Swap minimum element with first element
        if (minIndex != i) {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }
}

void insertionSort(int arr[], int size) {
    for (int i = 1; i < size; i++) {
        int key = arr[i];
        int j = i - 1;
        
        // Move elements greater than key one position ahead
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        
        arr[j + 1] = key;
    }
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void reverseArray(int arr[], int size) {
    for (int i = 0; i < size / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}

int findSecondLargest(int arr[], int size) {
    if (size < 2) {
        return -1;  // Not enough elements
    }
    
    int largest = arr[0];
    int secondLargest = -1;
    
    // Find largest
    for (int i = 1; i < size; i++) {
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        } else if (arr[i] > secondLargest && arr[i] != largest) {
            secondLargest = arr[i];
        }
    }
    
    return secondLargest;
}