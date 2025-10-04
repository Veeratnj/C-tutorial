/*
 * POINTER BASICS IN C
 * A pointer is a variable that stores the memory address of another variable
 * Pointers provide direct access to memory and enable dynamic programming
 */

#include <stdio.h>

int main() {
    printf("=== POINTER BASICS ===\n\n");
    
    /*
     * POINTER SYNTAX:
     * data_type *pointer_name;     // Declaration
     * pointer_name = &variable;    // Assignment (address of variable)
     * *pointer_name               // Dereferencing (value at address)
     */
    
    printf("1. POINTER DECLARATION AND INITIALIZATION:\n");
    
    int num = 42;
    int *ptr;           // Declaration of integer pointer
    ptr = &num;         // Assignment: ptr now points to num
    
    printf("Variable num: %d\n", num);
    printf("Address of num (&num): %p\n", (void*)&num);
    printf("Pointer ptr: %p\n", (void*)ptr);
    printf("Value at ptr (*ptr): %d\n", *ptr);
    printf("Address of ptr (&ptr): %p\n", (void*)&ptr);
    printf("\n");
    
    // Direct initialization
    int value = 100;
    int *directPtr = &value;  // Declaration and initialization together
    
    printf("Direct initialization:\n");
    printf("value = %d, *directPtr = %d\n", value, *directPtr);
    printf("&value = %p, directPtr = %p\n", (void*)&value, (void*)directPtr);
    printf("\n");
    
    printf("2. POINTER OPERATIONS:\n");
    
    int x = 10;
    int *px = &x;
    
    printf("Original: x = %d, *px = %d\n", x, *px);
    
    // Modify value through pointer
    *px = 20;
    printf("After *px = 20: x = %d, *px = %d\n", x, *px);
    
    // Modify original variable
    x = 30;
    printf("After x = 30: x = %d, *px = %d\n", x, *px);
    printf("\n");
    
    printf("3. POINTERS WITH DIFFERENT DATA TYPES:\n");
    
    // Integer pointer
    int intVar = 25;
    int *intPtr = &intVar;
    
    // Float pointer
    float floatVar = 3.14f;
    float *floatPtr = &floatVar;
    
    // Character pointer
    char charVar = 'A';
    char *charPtr = &charVar;
    
    // Double pointer
    double doubleVar = 2.71828;
    double *doublePtr = &doubleVar;
    
    printf("Integer: value = %d, address = %p, pointer size = %zu\n", 
           *intPtr, (void*)intPtr, sizeof(intPtr));
    printf("Float: value = %.2f, address = %p, pointer size = %zu\n", 
           *floatPtr, (void*)floatPtr, sizeof(floatPtr));
    printf("Character: value = '%c', address = %p, pointer size = %zu\n", 
           *charPtr, (void*)charPtr, sizeof(charPtr));
    printf("Double: value = %.5f, address = %p, pointer size = %zu\n", 
           *doublePtr, (void*)doublePtr, sizeof(doublePtr));
    printf("\n");
    
    printf("4. NULL POINTERS:\n");
    
    int *nullPtr = NULL;  // Initialize to NULL
    
    printf("NULL pointer value: %p\n", (void*)nullPtr);
    
    // Always check for NULL before dereferencing
    if (nullPtr != NULL) {
        printf("Value at nullPtr: %d\n", *nullPtr);
    } else {
        printf("nullPtr is NULL, cannot dereference\n");
    }
    
    // Assigning valid address to NULL pointer
    nullPtr = &intVar;
    printf("After assignment, nullPtr points to: %d\n", *nullPtr);
    printf("\n");
    
    printf("5. POINTER ARITHMETIC:\n");
    
    int numbers[] = {10, 20, 30, 40, 50};
    int *numPtr = numbers;  // Points to first element
    
    printf("Array: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    
    printf("Using pointer arithmetic:\n");
    printf("*numPtr = %d (numbers[0])\n", *numPtr);
    
    numPtr++;  // Move to next element
    printf("After numPtr++: *numPtr = %d (numbers[1])\n", *numPtr);
    
    numPtr += 2;  // Move 2 elements forward
    printf("After numPtr += 2: *numPtr = %d (numbers[3])\n", *numPtr);
    
    numPtr--;  // Move one element back
    printf("After numPtr--: *numPtr = %d (numbers[2])\n", *numPtr);
    
    // Calculate difference between pointers
    int *startPtr = numbers;
    int *endPtr = &numbers[4];
    printf("Pointer difference: %ld elements\n", endPtr - startPtr);
    printf("\n");
    
    printf("6. POINTERS AND ARRAYS:\n");
    
    int arr[] = {100, 200, 300, 400, 500};
    int *arrPtr = arr;  // Array name is address of first element
    
    printf("Array elements using different methods:\n");
    
    // Method 1: Array notation
    printf("Array notation: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    // Method 2: Pointer notation
    printf("Pointer notation: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", *(arrPtr + i));
    }
    printf("\n");
    
    // Method 3: Moving pointer
    printf("Moving pointer: ");
    int *movingPtr = arr;
    for (int i = 0; i < 5; i++) {
        printf("%d ", *movingPtr);
        movingPtr++;
    }
    printf("\n\n");
    
    printf("7. POINTERS AND FUNCTIONS:\n");
    
    printf("Demonstrating call by value vs call by reference:\n");
    
    int a = 10, b = 20;
    printf("Before function calls: a = %d, b = %d\n", a, b);
    
    // Simulate call by value (won't change original values)
    printf("Call by value simulation (values don't change):\n");
    int tempA = a, tempB = b;
    tempA = tempA + tempB;
    tempB = tempA - tempB;
    tempA = tempA - tempB;
    printf("Inside function: tempA = %d, tempB = %d\n", tempA, tempB);
    printf("After call by value: a = %d, b = %d (unchanged)\n", a, b);
    
    // Call by reference using pointers (will change original values)
    printf("\nCall by reference using pointers:\n");
    int *ptrA = &a, *ptrB = &b;
    *ptrA = *ptrA + *ptrB;
    *ptrB = *ptrA - *ptrB;
    *ptrA = *ptrA - *ptrB;
    printf("After call by reference: a = %d, b = %d (swapped!)\n", a, b);
    printf("\n");
    
    printf("8. POINTER TO POINTER (DOUBLE POINTER):\n");
    
    int var = 123;
    int *ptr1 = &var;       // Pointer to int
    int **ptr2 = &ptr1;     // Pointer to pointer to int
    
    printf("Variable: var = %d\n", var);
    printf("Single pointer: *ptr1 = %d\n", *ptr1);
    printf("Double pointer: **ptr2 = %d\n", **ptr2);
    
    printf("\nAddress relationships:\n");
    printf("Address of var: %p\n", (void*)&var);
    printf("Value of ptr1: %p\n", (void*)ptr1);
    printf("Address of ptr1: %p\n", (void*)&ptr1);
    printf("Value of ptr2: %p\n", (void*)ptr2);
    printf("Address of ptr2: %p\n", (void*)&ptr2);
    
    // Modify through double pointer
    **ptr2 = 456;
    printf("\nAfter **ptr2 = 456:\n");
    printf("var = %d, *ptr1 = %d, **ptr2 = %d\n", var, *ptr1, **ptr2);
    printf("\n");
    
    printf("9. PRACTICAL POINTER EXAMPLES:\n");
    
    // Finding maximum element using pointers
    int data[] = {45, 23, 78, 12, 89, 34};
    int size = sizeof(data) / sizeof(data[0]);
    int *maxPtr = data;  // Start with first element
    
    printf("Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");
    
    // Find maximum using pointer
    for (int i = 1; i < size; i++) {
        if (*(data + i) > *maxPtr) {
            maxPtr = data + i;
        }
    }
    
    printf("Maximum element: %d at address %p\n", *maxPtr, (void*)maxPtr);
    printf("Maximum is at index: %ld\n", maxPtr - data);
    
    // String manipulation using character pointers
    char message[] = "Hello World";
    char *msgPtr = message;
    
    printf("\nString: \"%s\"\n", message);
    printf("Character by character using pointer:\n");
    
    while (*msgPtr != '\0') {
        printf("'%c' at address %p\n", *msgPtr, (void*)msgPtr);
        msgPtr++;
    }
    printf("\n");
    
    printf("10. COMMON POINTER PITFALLS:\n");
    
    printf("1. Uninitialized pointers:\n");
    int *uninitPtr;  // Contains garbage value
    printf("Uninitialized pointer value: %p (random)\n", (void*)uninitPtr);
    printf("Always initialize: int *ptr = NULL;\n");
    
    printf("\n2. Dangling pointers:\n");
    int *danglingPtr;
    {
        int localVar = 42;
        danglingPtr = &localVar;
        printf("Inside block: *danglingPtr = %d\n", *danglingPtr);
    }  // localVar goes out of scope here
    printf("Outside block: danglingPtr is now dangling (pointing to invalid memory)\n");
    
    printf("\n3. Memory access violations:\n");
    int validArray[5] = {1, 2, 3, 4, 5};
    int *arrayPtr = validArray;
    
    printf("Valid access: arrayPtr[0] = %d\n", arrayPtr[0]);
    printf("Valid access: arrayPtr[4] = %d\n", arrayPtr[4]);
    printf("Invalid access: arrayPtr[10] would cause undefined behavior\n");
    printf("Always check array bounds!\n");
    
    printf("\n=== POINTER BEST PRACTICES ===\n");
    printf("1. Always initialize pointers (use NULL if no initial target)\n");
    printf("2. Check for NULL before dereferencing\n");
    printf("3. Don't access memory outside allocated bounds\n");
    printf("4. Set pointers to NULL after freeing memory\n");
    printf("5. Use const for read-only data access\n");
    printf("6. Be careful with pointer arithmetic\n");
    printf("7. Understand the difference between pointer and pointee\n");
    
    return 0;
}