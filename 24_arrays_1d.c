/*
 * ONE-DIMENSIONAL ARRAYS IN C
 * Array is a collection of elements of the same data type
 * stored in contiguous memory locations
 */

#include <stdio.h>

int main() {
    printf("=== ONE-DIMENSIONAL ARRAYS ===\n\n");
    
    /*
     * ARRAY DECLARATION AND INITIALIZATION:
     * data_type array_name[array_size];
     * data_type array_name[array_size] = {value1, value2, ...};
     * data_type array_name[] = {value1, value2, ...};  // Size determined by initializer
     */
    
    printf("1. ARRAY DECLARATION AND INITIALIZATION:\n");
    
    // Different ways to declare and initialize arrays
    int numbers1[5];                                    // Declaration only
    int numbers2[5] = {10, 20, 30, 40, 50};           // Full initialization
    int numbers3[5] = {1, 2, 3};                      // Partial initialization (rest = 0)
    int numbers4[] = {100, 200, 300, 400};            // Size determined by initializer
    
    printf("Array sizes:\n");
    printf("numbers1: %zu elements\n", sizeof(numbers1) / sizeof(numbers1[0]));
    printf("numbers2: %zu elements\n", sizeof(numbers2) / sizeof(numbers2[0]));
    printf("numbers3: %zu elements\n", sizeof(numbers3) / sizeof(numbers3[0]));
    printf("numbers4: %zu elements\n", sizeof(numbers4) / sizeof(numbers4[0]));
    printf("\n");
    
    // Initializing declared array
    numbers1[0] = 5;
    numbers1[1] = 15;
    numbers1[2] = 25;
    numbers1[3] = 35;
    numbers1[4] = 45;
    
    printf("2. ACCESSING ARRAY ELEMENTS:\n");
    
    printf("numbers1: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", numbers1[i]);
    }
    printf("\n");
    
    printf("numbers2: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", numbers2[i]);
    }
    printf("\n");
    
    printf("numbers3: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", numbers3[i]);  // Uninitialized elements are 0
    }
    printf("\n");
    
    printf("numbers4: ");
    for (int i = 0; i < 4; i++) {
        printf("%d ", numbers4[i]);
    }
    printf("\n\n");
    
    printf("3. ARRAY INPUT AND OUTPUT:\n");
    
    int studentMarks[5];
    int sampleMarks[] = {85, 92, 78, 96, 89};  // Simulated input
    
    printf("Entering marks for 5 students:\n");
    for (int i = 0; i < 5; i++) {
        studentMarks[i] = sampleMarks[i];
        printf("Student %d: %d\n", i + 1, studentMarks[i]);
    }
    
    printf("All marks: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", studentMarks[i]);
    }
    printf("\n\n");
    
    printf("4. ARRAY OPERATIONS:\n");
    
    int data[] = {12, 45, 67, 23, 89, 34, 56};
    int size = sizeof(data) / sizeof(data[0]);
    
    printf("Original array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");
    
    // Sum of array elements
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += data[i];
    }
    printf("Sum of all elements: %d\n", sum);
    
    // Average
    float average = (float)sum / size;
    printf("Average: %.2f\n", average);
    
    // Find maximum element
    int max = data[0];
    int maxIndex = 0;
    for (int i = 1; i < size; i++) {
        if (data[i] > max) {
            max = data[i];
            maxIndex = i;
        }
    }
    printf("Maximum element: %d at index %d\n", max, maxIndex);
    
    // Find minimum element
    int min = data[0];
    int minIndex = 0;
    for (int i = 1; i < size; i++) {
        if (data[i] < min) {
            min = data[i];
            minIndex = i;
        }
    }
    printf("Minimum element: %d at index %d\n", min, minIndex);
    printf("\n");
    
    printf("5. SEARCHING IN ARRAYS:\n");
    
    int searchArray[] = {10, 25, 30, 45, 50, 60, 75};
    int searchSize = sizeof(searchArray) / sizeof(searchArray[0]);
    int target = 45;
    
    printf("Array: ");
    for (int i = 0; i < searchSize; i++) {
        printf("%d ", searchArray[i]);
    }
    printf("\n");
    
    // Linear search
    printf("Searching for %d using linear search:\n", target);
    int found = 0;
    for (int i = 0; i < searchSize; i++) {
        printf("Checking index %d: %d ", i, searchArray[i]);
        if (searchArray[i] == target) {
            printf("- FOUND!\n");
            printf("Element %d found at index %d\n", target, i);
            found = 1;
            break;
        }
        printf("- Not match\n");
    }
    
    if (!found) {
        printf("Element %d not found\n", target);
    }
    printf("\n");
    
    printf("6. SORTING ARRAYS:\n");
    
    int sortArray[] = {64, 34, 25, 12, 22, 11, 90};
    int sortSize = sizeof(sortArray) / sizeof(sortArray[0]);
    
    printf("Original array: ");
    for (int i = 0; i < sortSize; i++) {
        printf("%d ", sortArray[i]);
    }
    printf("\n");
    
    // Bubble sort
    printf("Sorting using bubble sort...\n");
    for (int i = 0; i < sortSize - 1; i++) {
        for (int j = 0; j < sortSize - i - 1; j++) {
            if (sortArray[j] > sortArray[j + 1]) {
                // Swap elements
                int temp = sortArray[j];
                sortArray[j] = sortArray[j + 1];
                sortArray[j + 1] = temp;
            }
        }
        
        // Show array after each pass
        printf("Pass %d: ", i + 1);
        for (int k = 0; k < sortSize; k++) {
            printf("%d ", sortArray[k]);
        }
        printf("\n");
    }
    
    printf("Sorted array: ");
    for (int i = 0; i < sortSize; i++) {
        printf("%d ", sortArray[i]);
    }
    printf("\n\n");
    
    printf("7. ARRAY MANIPULATION:\n");
    
    int original[] = {1, 2, 3, 4, 5};
    int originalSize = sizeof(original) / sizeof(original[0]);
    
    printf("Original array: ");
    for (int i = 0; i < originalSize; i++) {
        printf("%d ", original[i]);
    }
    printf("\n");
    
    // Reverse array
    printf("Reversing array:\n");
    for (int i = 0; i < originalSize / 2; i++) {
        int temp = original[i];
        original[i] = original[originalSize - 1 - i];
        original[originalSize - 1 - i] = temp;
        
        printf("Swap positions %d and %d: ", i, originalSize - 1 - i);
        for (int j = 0; j < originalSize; j++) {
            printf("%d ", original[j]);
        }
        printf("\n");
    }
    
    printf("Final reversed array: ");
    for (int i = 0; i < originalSize; i++) {
        printf("%d ", original[i]);
    }
    printf("\n\n");
    
    printf("8. CHARACTER ARRAYS (STRINGS):\n");
    
    char name1[20] = "John";           // String initialization
    char name2[] = "Alice";            // Size determined by string
    char name3[10];                    // Declaration only
    
    // Manual string assignment
    name3[0] = 'B';
    name3[1] = 'o';
    name3[2] = 'b';
    name3[3] = '\0';  // Null terminator
    
    printf("name1: %s\n", name1);
    printf("name2: %s\n", name2);
    printf("name3: %s\n", name3);
    
    // Character array manipulation
    printf("Characters in name1:\n");
    for (int i = 0; name1[i] != '\0'; i++) {
        printf("name1[%d] = '%c'\n", i, name1[i]);
    }
    printf("\n");
    
    printf("9. PRACTICAL EXAMPLES:\n");
    
    // Grade analysis
    int grades[] = {85, 92, 78, 96, 89, 73, 88};
    int gradeSize = sizeof(grades) / sizeof(grades[0]);
    int gradeSum = 0;
    int passCount = 0;
    
    printf("Student grades: ");
    for (int i = 0; i < gradeSize; i++) {
        printf("%d ", grades[i]);
        gradeSum += grades[i];
        if (grades[i] >= 75) {
            passCount++;
        }
    }
    printf("\n");
    
    printf("Class average: %.2f\n", (float)gradeSum / gradeSize);
    printf("Students passed (>=75): %d out of %d\n", passCount, gradeSize);
    printf("Pass rate: %.1f%%\n", (float)passCount / gradeSize * 100);
    
    // Frequency count
    int numbers[] = {1, 2, 3, 2, 1, 3, 4, 2, 1, 5};
    int numSize = sizeof(numbers) / sizeof(numbers[0]);
    
    printf("\nFrequency analysis:\n");
    printf("Numbers: ");
    for (int i = 0; i < numSize; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    
    // Count frequency of each number (1-5)
    for (int target = 1; target <= 5; target++) {
        int count = 0;
        for (int i = 0; i < numSize; i++) {
            if (numbers[i] == target) {
                count++;
            }
        }
        if (count > 0) {
            printf("Number %d appears %d time(s)\n", target, count);
        }
    }
    
    printf("\n=== ARRAY CHARACTERISTICS ===\n");
    printf("1. Elements are stored in contiguous memory locations\n");
    printf("2. Array indexing starts from 0\n");
    printf("3. Array size must be known at compile time\n");
    printf("4. All elements must be of the same data type\n");
    printf("5. Array name represents the address of first element\n");
    printf("6. No bounds checking - accessing out of bounds is undefined\n");
    
    return 0;
}