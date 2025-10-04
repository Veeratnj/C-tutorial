/*
 * ADVANCED FUNCTIONS IN C
 * Function arguments, return types, scope, and practical examples
 */

#include <stdio.h>
#include <math.h>

// Function prototypes
double power(double base, int exponent);
void printMenu();
int getChoice();
void calculator();
int isPrime(int n);
void printPrimes(int limit);
int factorial(int n);
double average(int arr[], int size);
void bubbleSort(int arr[], int size);
int binarySearch(int arr[], int size, int target);
void matrixMultiply(int a[][2], int b[][2], int result[][2]);

int main() {
    printf("=== ADVANCED FUNCTIONS ===\n\n");
    
    printf("1. MATHEMATICAL FUNCTIONS:\n");
    
    // Power function
    double result = power(2.5, 3);
    printf("2.5^3 = %.2f\n", result);
    
    // Prime checking
    int num = 17;
    if (isPrime(num)) {
        printf("%d is prime\n", num);
    } else {
        printf("%d is not prime\n", num);
    }
    
    // Print first few primes
    printf("Prime numbers up to 20: ");
    printPrimes(20);
    
    // Factorial
    int n = 5;
    printf("Factorial of %d: %d\n", n, factorial(n));
    printf("\n");
    
    printf("2. ARRAY PROCESSING FUNCTIONS:\n");
    
    int numbers[] = {64, 34, 25, 12, 22, 11, 90};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    
    printf("Original array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    
    // Calculate average
    double avg = average(numbers, size);
    printf("Average: %.2f\n", avg);
    
    // Sort array
    bubbleSort(numbers, size);
    printf("Sorted array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    
    // Binary search
    int target = 25;
    int index = binarySearch(numbers, size, target);
    if (index != -1) {
        printf("Element %d found at index %d\n", target, index);
    } else {
        printf("Element %d not found\n", target);
    }
    printf("\n");
    
    printf("3. MATRIX OPERATIONS:\n");
    
    int matrix1[2][2] = {{1, 2}, {3, 4}};
    int matrix2[2][2] = {{5, 6}, {7, 8}};
    int result_matrix[2][2];
    
    printf("Matrix 1:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d ", matrix1[i][j]);
        }
        printf("\n");
    }
    
    printf("Matrix 2:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d ", matrix2[i][j]);
        }
        printf("\n");
    }
    
    matrixMultiply(matrix1, matrix2, result_matrix);
    
    printf("Result (Matrix1 × Matrix2):\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d ", result_matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    
    printf("4. MENU-DRIVEN PROGRAM:\n");
    calculator();
    
    return 0;
}

// Function definitions

double power(double base, int exponent) {
    double result = 1.0;
    for (int i = 0; i < exponent; i++) {
        result *= base;
    }
    return result;
}

void printMenu() {
    printf("\n--- Simple Calculator ---\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Exit\n");
    printf("Enter your choice: ");
}

int getChoice() {
    // Simulated user input for demonstration
    static int choices[] = {1, 2, 4, 5};
    static int index = 0;
    
    if (index < 4) {
        int choice = choices[index++];
        printf("%d\n", choice);
        return choice;
    }
    return 5;  // Exit
}

void calculator() {
    int choice;
    float num1 = 10.5, num2 = 3.2;  // Sample numbers for demonstration
    
    do {
        printMenu();
        choice = getChoice();
        
        switch (choice) {
            case 1:
                printf("%.1f + %.1f = %.2f\n", num1, num2, num1 + num2);
                break;
            case 2:
                printf("%.1f - %.1f = %.2f\n", num1, num2, num1 - num2);
                break;
            case 3:
                printf("%.1f × %.1f = %.2f\n", num1, num2, num1 * num2);
                break;
            case 4:
                if (num2 != 0) {
                    printf("%.1f ÷ %.1f = %.2f\n", num1, num2, num1 / num2);
                } else {
                    printf("Error: Division by zero!\n");
                }
                break;
            case 5:
                printf("Exiting calculator...\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 5);
}

int isPrime(int n) {
    if (n <= 1) return 0;
    if (n <= 3) return 1;
    if (n % 2 == 0 || n % 3 == 0) return 0;
    
    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return 0;
        }
    }
    return 1;
}

void printPrimes(int limit) {
    for (int i = 2; i <= limit; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
}

int factorial(int n) {
    if (n <= 1) return 1;
    int result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

double average(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return (double)sum / size;
}

void bubbleSort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Swap elements
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int binarySearch(int arr[], int size, int target) {
    int left = 0, right = size - 1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (arr[mid] == target) {
            return mid;
        }
        if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;  // Not found
}

void matrixMultiply(int a[][2], int b[][2], int result[][2]) {
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            result[i][j] = 0;
            for (int k = 0; k < 2; k++) {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}