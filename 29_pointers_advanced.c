/*
 * ADVANCED POINTERS IN C
 * Pointer arithmetic, arrays, functions, and complex pointer concepts
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Function prototypes
void swap(int *a, int *b);
int findMax(int *arr, int size);
void printArray(int *arr, int size);
int stringLength(char *str);
void stringCopy(char *dest, char *src);
int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);

int main() {
    printf("=== ADVANCED POINTERS ===\n\n");
    
    printf("1. POINTER ARITHMETIC IN DETAIL:\n");
    
    int numbers[] = {10, 20, 30, 40, 50, 60, 70};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    int *ptr = numbers;
    
    printf("Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    
    printf("\nPointer arithmetic operations:\n");
    printf("ptr points to: %d (address: %p)\n", *ptr, (void*)ptr);
    
    ptr += 2;  // Move 2 integers forward
    printf("After ptr += 2: %d (address: %p)\n", *ptr, (void*)ptr);
    
    ptr--;     // Move 1 integer backward
    printf("After ptr--: %d (address: %p)\n", *ptr, (void*)ptr);
    
    // Pointer difference
    int *start = numbers;
    int *end = &numbers[6];
    printf("Pointer difference (end - start): %ld elements\n", end - start);
    printf("Memory difference: %ld bytes\n", (char*)end - (char*)start);
    printf("\n");
    
    printf("2. POINTERS AND ARRAY TRAVERSAL:\n");
    
    int data[] = {100, 200, 300, 400, 500};
    int dataSize = sizeof(data) / sizeof(data[0]);
    
    printf("Forward traversal:\n");
    for (int *p = data; p < data + dataSize; p++) {
        printf("Value: %d, Address: %p\n", *p, (void*)p);
    }
    
    printf("\nBackward traversal:\n");
    for (int *p = data + dataSize - 1; p >= data; p--) {
        printf("Value: %d, Address: %p\n", *p, (void*)p);
    }
    printf("\n");
    
    printf("3. POINTERS AND FUNCTIONS:\n");
    
    int x = 15, y = 25;
    printf("Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap: x = %d, y = %d\n", x, y);
    
    int array[] = {45, 23, 78, 12, 89, 34, 67};
    int arrSize = sizeof(array) / sizeof(array[0]);
    
    printf("\nArray operations using pointers:\n");
    printf("Array: ");
    printArray(array, arrSize);
    
    int maximum = findMax(array, arrSize);
    printf("Maximum element: %d\n", maximum);
    printf("\n");
    
    printf("4. POINTERS AND STRINGS:\n");
    
    char str1[] = "Hello";
    char str2[20];
    char *str3 = "World";
    
    printf("Original string: \"%s\"\n", str1);
    
    // Custom string functions using pointers
    int len = stringLength(str1);
    printf("String length (custom function): %d\n", len);
    
    stringCopy(str2, str1);
    printf("Copied string: \"%s\"\n", str2);
    
    // String pointer manipulation
    char message[] = "Programming";
    char *msgPtr = message;
    
    printf("\nString traversal using pointer:\n");
    while (*msgPtr != '\0') {
        printf("'%c' ", *msgPtr);
        msgPtr++;
    }
    printf("\n");
    
    // Array of string pointers
    char *languages[] = {"C", "Python", "Java", "JavaScript", "Go"};
    int langCount = sizeof(languages) / sizeof(languages[0]);
    
    printf("\nProgramming languages:\n");
    for (int i = 0; i < langCount; i++) {
        printf("%d. %s (address: %p)\n", i+1, languages[i], (void*)languages[i]);
    }
    printf("\n");
    
    printf("5. FUNCTION POINTERS:\n");
    
    // Declare function pointers
    int (*operation)(int, int);
    
    // Array of function pointers
    int (*operations[])(int, int) = {add, subtract, multiply};
    char *opNames[] = {"Addition", "Subtraction", "Multiplication"};
    
    int num1 = 15, num2 = 5;
    printf("Numbers: %d and %d\n", num1, num2);
    
    for (int i = 0; i < 3; i++) {
        operation = operations[i];  // Assign function to pointer
        int result = operation(num1, num2);
        printf("%s: %d\n", opNames[i], result);
    }
    
    // Direct function pointer usage
    operation = add;
    printf("Direct function pointer call: %d + %d = %d\n", 
           num1, num2, operation(num1, num2));
    printf("\n");
    
    printf("6. POINTER TO POINTER (DOUBLE POINTERS):\n");
    
    int value = 42;
    int *ptr1 = &value;
    int **ptr2 = &ptr1;
    int ***ptr3 = &ptr2;
    
    printf("Triple pointer chain:\n");
    printf("value = %d\n", value);
    printf("*ptr1 = %d\n", *ptr1);
    printf("**ptr2 = %d\n", **ptr2);
    printf("***ptr3 = %d\n", ***ptr3);
    
    // Modify through triple pointer
    ***ptr3 = 100;
    printf("After ***ptr3 = 100: value = %d\n", value);
    
    // Practical use: Array of pointers
    char *names[] = {"Alice", "Bob", "Charlie"};
    char **namePtr = names;  // Pointer to array of string pointers
    
    printf("\nUsing pointer to pointer for strings:\n");
    for (int i = 0; i < 3; i++) {
        printf("Name %d: %s\n", i, *(namePtr + i));
    }
    printf("\n");
    
    printf("7. COMPLEX POINTER DECLARATIONS:\n");
    
    int a = 10;
    int *ptr_to_int = &a;                    // Pointer to int
    int **ptr_to_ptr = &ptr_to_int;         // Pointer to pointer to int
    
    int arr[] = {1, 2, 3, 4, 5};
    int *ptr_to_array = arr;                 // Pointer to first element of array
    int (*ptr_to_arr)[5] = &arr;            // Pointer to entire array
    
    printf("Complex pointer types:\n");
    printf("int *ptr_to_int: points to %d\n", *ptr_to_int);
    printf("int **ptr_to_ptr: points to pointer which points to %d\n", **ptr_to_ptr);
    printf("int *ptr_to_array: first element = %d\n", *ptr_to_array);
    printf("int (*ptr_to_arr)[5]: first element = %d\n", (*ptr_to_arr)[0]);
    
    // Array of pointers vs pointer to array
    int *array_of_ptrs[3];  // Array of 3 pointers to int
    array_of_ptrs[0] = &a;
    array_of_ptrs[1] = &arr[1];
    array_of_ptrs[2] = &arr[2];
    
    printf("\nArray of pointers:\n");
    for (int i = 0; i < 3; i++) {
        printf("array_of_ptrs[%d] points to: %d\n", i, *array_of_ptrs[i]);
    }
    printf("\n");
    
    printf("8. POINTER ARITHMETIC WITH DIFFERENT TYPES:\n");
    
    char charArray[] = {'A', 'B', 'C', 'D', 'E'};
    int intArray[] = {10, 20, 30, 40, 50};
    double doubleArray[] = {1.1, 2.2, 3.3, 4.4, 5.5};
    
    char *charPtr = charArray;
    int *intPtr = intArray;
    double *doublePtr = doubleArray;
    
    printf("Pointer arithmetic with different data types:\n");
    printf("char pointer: %p -> %p (difference: %ld bytes)\n", 
           (void*)charPtr, (void*)(charPtr + 1), (char*)(charPtr + 1) - (char*)charPtr);
    printf("int pointer: %p -> %p (difference: %ld bytes)\n", 
           (void*)intPtr, (void*)(intPtr + 1), (char*)(intPtr + 1) - (char*)intPtr);
    printf("double pointer: %p -> %p (difference: %ld bytes)\n", 
           (void*)doublePtr, (void*)(doublePtr + 1), (char*)(doublePtr + 1) - (char*)doublePtr);
    printf("\n");
    
    printf("9. CONST POINTERS AND POINTERS TO CONST:\n");
    
    int var1 = 10, var2 = 20;
    
    // Pointer to constant
    const int *ptr_to_const = &var1;
    printf("Pointer to const: *ptr_to_const = %d\n", *ptr_to_const);
    // *ptr_to_const = 30;  // Error: cannot modify value through this pointer
    ptr_to_const = &var2;  // OK: can change what pointer points to
    printf("After reassignment: *ptr_to_const = %d\n", *ptr_to_const);
    
    // Constant pointer
    int * const const_ptr = &var1;
    printf("Constant pointer: *const_ptr = %d\n", *const_ptr);
    *const_ptr = 30;  // OK: can modify value
    // const_ptr = &var2;  // Error: cannot change what pointer points to
    printf("After modification: *const_ptr = %d\n", *const_ptr);
    
    // Constant pointer to constant
    const int * const const_ptr_to_const = &var1;
    printf("Const pointer to const: *const_ptr_to_const = %d\n", *const_ptr_to_const);
    // *const_ptr_to_const = 40;  // Error: cannot modify value
    // const_ptr_to_const = &var2;  // Error: cannot change pointer
    printf("\n");
    
    printf("10. PRACTICAL APPLICATIONS:\n");
    
    // Generic swap function using void pointers
    printf("Generic swap using void pointers:\n");
    
    int int1 = 100, int2 = 200;
    printf("Before swap: int1 = %d, int2 = %d\n", int1, int2);
    
    // Simple swap for demonstration (normally would use void* and size)
    void *temp = malloc(sizeof(int));
    memcpy(temp, &int1, sizeof(int));
    memcpy(&int1, &int2, sizeof(int));
    memcpy(&int2, temp, sizeof(int));
    free(temp);
    
    printf("After swap: int1 = %d, int2 = %d\n", int1, int2);
    
    // Linked list node structure (preview)
    struct Node {
        int data;
        struct Node *next;
    };
    
    struct Node node1 = {10, NULL};
    struct Node node2 = {20, NULL};
    struct Node node3 = {30, NULL};
    
    // Link nodes
    node1.next = &node2;
    node2.next = &node3;
    
    printf("\nSimple linked list traversal:\n");
    struct Node *current = &node1;
    int position = 1;
    
    while (current != NULL) {
        printf("Node %d: data = %d, next = %p\n", 
               position++, current->data, (void*)current->next);
        current = current->next;
    }
    
    printf("\n=== ADVANCED POINTER CONCEPTS ===\n");
    printf("1. Pointer arithmetic depends on the data type size\n");
    printf("2. Function pointers enable callback mechanisms\n");
    printf("3. Double pointers are useful for dynamic data structures\n");
    printf("4. const with pointers provides different levels of protection\n");
    printf("5. void pointers can point to any data type but need casting\n");
    printf("6. Pointer arrays vs array pointers serve different purposes\n");
    
    return 0;
}

// Function definitions

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int findMax(int *arr, int size) {
    int max = *arr;  // Start with first element
    
    for (int i = 1; i < size; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    
    return max;
}

void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int stringLength(char *str) {
    int length = 0;
    while (*str != '\0') {
        length++;
        str++;
    }
    return length;
}

void stringCopy(char *dest, char *src) {
    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';  // Add null terminator
}

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}