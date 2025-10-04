/*
 * FUNCTIONS IN C
 * A function is a block of code that performs a specific task
 * Functions provide modularity, reusability, and better organization
 */

#include <stdio.h>

// Function declarations (prototypes)
void greetUser();                           // No parameters, no return
int addTwoNumbers(int a, int b);           // Parameters, return value
float calculateArea(float length, float width);
void printArray(int arr[], int size);
int findMax(int arr[], int size);
void swapByValue(int a, int b);
void swapByReference(int *a, int *b);

int main() {
    printf("=== FUNCTIONS IN C ===\n\n");
    
    /*
     * FUNCTION STRUCTURE:
     * return_type function_name(parameter_list) {
     *     // function body
     *     return value;  // if return_type is not void
     * }
     */
    
    printf("1. SIMPLE FUNCTION CALLS:\n");
    
    // Function with no parameters, no return value
    greetUser();
    
    // Function with parameters and return value
    int sum = addTwoNumbers(15, 25);
    printf("Sum of 15 and 25: %d\n", sum);
    
    // Function with float parameters and return
    float area = calculateArea(5.5, 3.2);
    printf("Area of rectangle (5.5 × 3.2): %.2f\n", area);
    printf("\n");
    
    printf("2. FUNCTIONS WITH ARRAYS:\n");
    
    int numbers[] = {10, 5, 30, 15, 25};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    
    printf("Array contents: ");
    printArray(numbers, size);
    
    int maximum = findMax(numbers, size);
    printf("Maximum element: %d\n\n", maximum);
    
    printf("3. CALL BY VALUE vs CALL BY REFERENCE:\n");
    
    int x = 10, y = 20;
    printf("Before swap: x = %d, y = %d\n", x, y);
    
    // Call by value (won't change original variables)
    printf("Calling swapByValue(x, y):\n");
    swapByValue(x, y);
    printf("After swapByValue: x = %d, y = %d (unchanged)\n", x, y);
    
    // Call by reference (will change original variables)
    printf("Calling swapByReference(&x, &y):\n");
    swapByReference(&x, &y);
    printf("After swapByReference: x = %d, y = %d (swapped!)\n\n", x, y);
    
    printf("4. FUNCTION RETURN VALUES:\n");
    
    // Functions can return different types
    int result1 = addTwoNumbers(100, 200);
    float result2 = calculateArea(10.0, 15.0);
    
    printf("Integer function result: %d\n", result1);
    printf("Float function result: %.2f\n", result2);
    
    // Using function return value directly in expressions
    printf("Direct use in expression: %d + %d = %d\n", 
           5, 7, addTwoNumbers(5, 7));
    printf("Area calculation in printf: %.2f\n", 
           calculateArea(8.0, 6.0));
    printf("\n");
    
    return 0;
}

// Function definitions

void greetUser() {
    printf("Hello! Welcome to C Functions!\n");
    printf("This function has no parameters and no return value.\n");
}

int addTwoNumbers(int a, int b) {
    printf("Adding %d + %d inside function\n", a, b);
    return a + b;
}

float calculateArea(float length, float width) {
    printf("Calculating area: %.2f × %.2f\n", length, width);
    return length * width;
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int findMax(int arr[], int size) {
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

void swapByValue(int a, int b) {
    printf("Inside swapByValue - before: a = %d, b = %d\n", a, b);
    int temp = a;
    a = b;
    b = temp;
    printf("Inside swapByValue - after: a = %d, b = %d\n", a, b);
}

void swapByReference(int *a, int *b) {
    printf("Inside swapByReference - before: *a = %d, *b = %d\n", *a, *b);
    int temp = *a;
    *a = *b;
    *b = temp;
    printf("Inside swapByReference - after: *a = %d, *b = %d\n", *a, *b);
}