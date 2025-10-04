/*
 * DYNAMIC MEMORY ALLOCATION IN C
 * malloc(), calloc(), realloc(), free()
 * Managing memory at runtime for flexible programs
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Function prototypes
void demonstrateMalloc();
void demonstrateCalloc();
void demonstrateRealloc();
void demonstrateMemoryLeaks();
void createDynamicArray();
void createDynamicString();

int main() {
    printf("=== DYNAMIC MEMORY ALLOCATION ===\n\n");
    
    /*
     * DYNAMIC MEMORY FUNCTIONS:
     * malloc(size)     - Allocates uninitialized memory
     * calloc(num, size) - Allocates zero-initialized memory
     * realloc(ptr, size) - Resizes previously allocated memory
     * free(ptr)        - Deallocates memory
     */
    
    printf("1. STATIC vs DYNAMIC MEMORY:\n\n");
    
    // Static memory allocation (compile-time)
    int staticArray[5] = {1, 2, 3, 4, 5};
    printf("Static array: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", staticArray[i]);
    }
    printf("\n");
    printf("Static array size: %zu bytes (fixed at compile time)\n\n", sizeof(staticArray));
    
    // Dynamic memory allocation (runtime)
    int size;
    printf("Enter size for dynamic array: ");
    size = 7;  // Simulated input
    printf("%d\n", size);
    
    int *dynamicArray = (int*)malloc(size * sizeof(int));
    
    if (dynamicArray == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    
    // Initialize dynamic array
    for (int i = 0; i < size; i++) {
        dynamicArray[i] = (i + 1) * 10;
    }
    
    printf("Dynamic array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", dynamicArray[i]);
    }
    printf("\n");
    printf("Dynamic array size: %d bytes (determined at runtime)\n", size * (int)sizeof(int));
    
    free(dynamicArray);  // Important: free allocated memory
    printf("Dynamic memory freed\n\n");
    
    printf("2. MALLOC() - MEMORY ALLOCATION:\n");
    demonstrateMalloc();
    printf("\n");
    
    printf("3. CALLOC() - CLEARED ALLOCATION:\n");
    demonstrateCalloc();
    printf("\n");
    
    printf("4. REALLOC() - MEMORY REALLOCATION:\n");
    demonstrateRealloc();
    printf("\n");
    
    printf("5. DYNAMIC ARRAYS:\n");
    createDynamicArray();
    printf("\n");
    
    printf("6. DYNAMIC STRINGS:\n");
    createDynamicString();
    printf("\n");
    
    printf("7. MEMORY LEAK DEMONSTRATION:\n");
    demonstrateMemoryLeaks();
    printf("\n");
    
    return 0;
}

void demonstrateMalloc() {
    printf("malloc() allocates uninitialized memory block\n\n");
    
    // Allocate memory for integers
    int *numbers = (int*)malloc(5 * sizeof(int));
    
    if (numbers == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }
    
    printf("Memory allocated at address: %p\n", (void*)numbers);
    printf("Allocated size: %zu bytes\n", 5 * sizeof(int));
    
    printf("Initial values (garbage): ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", numbers[i]);  // Uninitialized values
    }
    printf("\n");
    
    // Initialize the allocated memory
    for (int i = 0; i < 5; i++) {
        numbers[i] = i * i;
    }
    
    printf("After initialization: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    
    free(numbers);
    printf("Memory freed\n");
    
    // Allocate memory for a structure
    struct Student {
        int id;
        char name[50];
        float marks;
    };
    
    struct Student *student = (struct Student*)malloc(sizeof(struct Student));
    
    if (student != NULL) {
        student->id = 1001;
        strcpy(student->name, "John Doe");
        student->marks = 85.5f;
        
        printf("\nDynamic structure:\n");
        printf("ID: %d, Name: %s, Marks: %.1f\n", 
               student->id, student->name, student->marks);
        
        free(student);
        printf("Structure memory freed\n");
    }
}

void demonstrateCalloc() {
    printf("calloc() allocates zero-initialized memory block\n\n");
    
    // Allocate and zero-initialize memory
    int *zeroArray = (int*)calloc(5, sizeof(int));
    
    if (zeroArray == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }
    
    printf("Memory allocated at address: %p\n", (void*)zeroArray);
    printf("Allocated size: %zu bytes\n", 5 * sizeof(int));
    
    printf("Initial values (zeros): ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", zeroArray[i]);  // All zeros
    }
    printf("\n");
    
    // Modify some values
    zeroArray[1] = 10;
    zeroArray[3] = 30;
    
    printf("After modification: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", zeroArray[i]);
    }
    printf("\n");
    
    free(zeroArray);
    printf("Memory freed\n");
    
    // Practical example: Grade book
    printf("\nGrade book example:\n");
    int numStudents = 3;
    float *grades = (float*)calloc(numStudents, sizeof(float));
    
    if (grades != NULL) {
        printf("Initial grades (all zeros): ");
        for (int i = 0; i < numStudents; i++) {
            printf("%.1f ", grades[i]);
        }
        printf("\n");
        
        // Assign grades
        grades[0] = 85.5f;
        grades[1] = 92.0f;
        grades[2] = 78.5f;
        
        printf("Updated grades: ");
        for (int i = 0; i < numStudents; i++) {
            printf("%.1f ", grades[i]);
        }
        printf("\n");
        
        free(grades);
        printf("Grade book memory freed\n");
    }
}

void demonstrateRealloc() {
    printf("realloc() changes the size of allocated memory block\n\n");
    
    // Initial allocation
    int *array = (int*)malloc(3 * sizeof(int));
    
    if (array == NULL) {
        printf("Initial allocation failed!\n");
        return;
    }
    
    // Initialize initial array
    for (int i = 0; i < 3; i++) {
        array[i] = i + 1;
    }
    
    printf("Initial array (3 elements): ");
    for (int i = 0; i < 3; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
    printf("Initial address: %p\n", (void*)array);
    
    // Expand the array
    array = (int*)realloc(array, 6 * sizeof(int));
    
    if (array == NULL) {
        printf("Reallocation failed!\n");
        return;
    }
    
    printf("Address after realloc: %p\n", (void*)array);
    
    // Initialize new elements
    for (int i = 3; i < 6; i++) {
        array[i] = i + 1;
    }
    
    printf("Expanded array (6 elements): ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
    
    // Shrink the array
    array = (int*)realloc(array, 4 * sizeof(int));
    
    printf("Shrunken array (4 elements): ");
    for (int i = 0; i < 4; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
    
    free(array);
    printf("Memory freed\n");
    
    // Realloc with NULL (equivalent to malloc)
    int *newArray = (int*)realloc(NULL, 3 * sizeof(int));
    if (newArray != NULL) {
        printf("\nrealloc(NULL, size) works like malloc\n");
        free(newArray);
    }
    
    // Realloc with size 0 (equivalent to free)
    newArray = (int*)malloc(5 * sizeof(int));
    if (newArray != NULL) {
        newArray = (int*)realloc(newArray, 0);  // Frees memory
        printf("realloc(ptr, 0) works like free\n");
    }
}

void createDynamicArray() {
    printf("Creating and managing dynamic arrays\n\n");
    
    int capacity = 2;
    int size = 0;
    int *dynamicArray = (int*)malloc(capacity * sizeof(int));
    
    if (dynamicArray == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }
    
    printf("Initial capacity: %d\n", capacity);
    
    // Add elements and resize when needed
    int values[] = {10, 20, 30, 40, 50};
    int valueCount = sizeof(values) / sizeof(values[0]);
    
    for (int i = 0; i < valueCount; i++) {
        // Check if we need more space
        if (size >= capacity) {
            capacity *= 2;  // Double the capacity
            dynamicArray = (int*)realloc(dynamicArray, capacity * sizeof(int));
            
            if (dynamicArray == NULL) {
                printf("Reallocation failed!\n");
                return;
            }
            
            printf("Resized array to capacity: %d\n", capacity);
        }
        
        dynamicArray[size] = values[i];
        size++;
        
        printf("Added %d. Array: ", values[i]);
        for (int j = 0; j < size; j++) {
            printf("%d ", dynamicArray[j]);
        }
        printf("(size: %d, capacity: %d)\n", size, capacity);
    }
    
    free(dynamicArray);
    printf("Dynamic array freed\n");
}

void createDynamicString() {
    printf("Creating and managing dynamic strings\n\n");
    
    // Dynamic string creation
    char *str = (char*)malloc(20 * sizeof(char));
    
    if (str == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }
    
    strcpy(str, "Hello");
    printf("Initial string: \"%s\"\n", str);
    
    // Concatenate more text
    char *addition = " World!";
    int currentLen = strlen(str);
    int additionLen = strlen(addition);
    int totalLen = currentLen + additionLen + 1;  // +1 for null terminator
    
    // Resize if necessary
    str = (char*)realloc(str, totalLen * sizeof(char));
    
    if (str == NULL) {
        printf("Reallocation failed!\n");
        return;
    }
    
    strcat(str, addition);
    printf("After concatenation: \"%s\"\n", str);
    
    // Create array of dynamic strings
    printf("\nArray of dynamic strings:\n");
    
    char *names[] = {"Alice Johnson", "Bob Smith", "Charlie Brown"};
    int nameCount = sizeof(names) / sizeof(names[0]);
    char **dynamicNames = (char**)malloc(nameCount * sizeof(char*));
    
    if (dynamicNames != NULL) {
        for (int i = 0; i < nameCount; i++) {
            int nameLen = strlen(names[i]) + 1;
            dynamicNames[i] = (char*)malloc(nameLen * sizeof(char));
            
            if (dynamicNames[i] != NULL) {
                strcpy(dynamicNames[i], names[i]);
                printf("Name %d: %s\n", i+1, dynamicNames[i]);
            }
        }
        
        // Free all allocated strings
        for (int i = 0; i < nameCount; i++) {
            free(dynamicNames[i]);
        }
        free(dynamicNames);
        printf("All dynamic strings freed\n");
    }
    
    free(str);
    printf("Dynamic string freed\n");
}

void demonstrateMemoryLeaks() {
    printf("Common memory management mistakes\n\n");
    
    printf("1. Memory leak (forgetting to call free):\n");
    printf("   int *ptr = malloc(100 * sizeof(int));\n");
    printf("   // ... use ptr ...\n");
    printf("   // Missing: free(ptr);  <-- MEMORY LEAK!\n\n");
    
    printf("2. Double free (calling free twice):\n");
    printf("   int *ptr = malloc(sizeof(int));\n");
    printf("   free(ptr);\n");
    printf("   free(ptr);  <-- ERROR: Double free!\n\n");
    
    printf("3. Using freed memory (dangling pointer):\n");
    printf("   int *ptr = malloc(sizeof(int));\n");
    printf("   *ptr = 42;\n");
    printf("   free(ptr);\n");
    printf("   printf(\"%%d\", *ptr);  <-- ERROR: Using freed memory!\n\n");
    
    printf("4. Proper memory management:\n");
    int *ptr = (int*)malloc(5 * sizeof(int));
    
    if (ptr == NULL) {
        printf("   Allocation failed - handle error\n");
        return;
    }
    
    printf("   Memory allocated successfully\n");
    
    // Use the memory
    for (int i = 0; i < 5; i++) {
        ptr[i] = i * 10;
    }
    
    printf("   Memory used: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", ptr[i]);
    }
    printf("\n");
    
    // Free the memory
    free(ptr);
    ptr = NULL;  // Good practice: set to NULL after freeing
    printf("   Memory freed and pointer set to NULL\n");
    
    // Safe check before using
    if (ptr != NULL) {
        printf("   Pointer is valid\n");
    } else {
        printf("   Pointer is NULL - safe\n");
    }
    
    printf("\n=== DYNAMIC MEMORY BEST PRACTICES ===\n");
    printf("1. Always check if allocation succeeded (ptr != NULL)\n");
    printf("2. Free every allocated block exactly once\n");
    printf("3. Set pointers to NULL after freeing\n");
    printf("4. Don't use memory after freeing it\n");
    printf("5. Match every malloc/calloc with corresponding free\n");
    printf("6. Use realloc carefully - it may move memory\n");
    printf("7. Initialize allocated memory if needed\n");
    printf("8. Use tools like valgrind to detect memory issues\n");
}