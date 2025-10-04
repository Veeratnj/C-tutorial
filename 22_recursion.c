/*
 * RECURSION IN C
 * A function that calls itself to solve a problem
 * Base case + Recursive case = Recursive solution
 */

#include <stdio.h>

// Function prototypes
int factorial(int n);
int fibonacci(int n);
int power(int base, int exp);
int gcd(int a, int b);
void printNumbers(int n);
void printReverse(int n);
int sumOfDigits(int n);
int reverseNumber(int n, int reversed);
void towerOfHanoi(int n, char from, char to, char aux);
int binarySearch(int arr[], int low, int high, int target);

int main() {
    printf("=== RECURSION IN C ===\n\n");
    
    /*
     * RECURSION COMPONENTS:
     * 1. Base Case: Condition that stops the recursion
     * 2. Recursive Case: Function calls itself with modified parameters
     * 
     * Every recursive function must have a base case to prevent infinite recursion!
     */
    
    printf("1. FACTORIAL USING RECURSION:\n");
    printf("Mathematical definition: n! = n × (n-1)!\n");
    printf("Base case: 0! = 1, 1! = 1\n\n");
    
    int n = 5;
    printf("Factorial of %d:\n", n);
    int fact = factorial(n);
    printf("%d! = %d\n\n", n, fact);
    
    printf("2. FIBONACCI SEQUENCE:\n");
    printf("Mathematical definition: fib(n) = fib(n-1) + fib(n-2)\n");
    printf("Base cases: fib(0) = 0, fib(1) = 1\n\n");
    
    printf("First 10 Fibonacci numbers:\n");
    for (int i = 0; i < 10; i++) {
        printf("fib(%d) = %d\n", i, fibonacci(i));
    }
    printf("\n");
    
    printf("3. POWER CALCULATION:\n");
    printf("Mathematical definition: base^exp = base × base^(exp-1)\n");
    printf("Base case: base^0 = 1\n\n");
    
    int base = 2, exp = 8;
    printf("%d^%d = %d\n\n", base, exp, power(base, exp));
    
    printf("4. GREATEST COMMON DIVISOR (Euclidean Algorithm):\n");
    printf("Mathematical definition: gcd(a, b) = gcd(b, a mod b)\n");
    printf("Base case: gcd(a, 0) = a\n\n");
    
    int a = 48, b = 18;
    printf("GCD of %d and %d = %d\n\n", a, b, gcd(a, b));
    
    printf("5. RECURSIVE PRINTING:\n");
    
    printf("Printing numbers 1 to 5:\n");
    printNumbers(5);
    printf("\n");
    
    printf("Printing numbers 5 to 1 (reverse):\n");
    printReverse(5);
    printf("\n\n");
    
    printf("6. DIGIT OPERATIONS:\n");
    
    int number = 12345;
    printf("Sum of digits of %d: %d\n", number, sumOfDigits(number));
    
    int reversed = reverseNumber(number, 0);
    printf("Reverse of %d: %d\n\n", number, reversed);
    
    printf("7. TOWER OF HANOI:\n");
    printf("Classic recursive problem: Move n disks from source to destination\n");
    printf("Rules: Only one disk at a time, larger disk cannot be on smaller\n\n");
    
    int disks = 3;
    printf("Solution for %d disks:\n", disks);
    towerOfHanoi(disks, 'A', 'C', 'B');
    printf("\n");
    
    printf("8. RECURSIVE BINARY SEARCH:\n");
    
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 45, 56, 67, 78};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target = 23;
    
    printf("Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    int index = binarySearch(arr, 0, size - 1, target);
    if (index != -1) {
        printf("Element %d found at index %d\n", target, index);
    } else {
        printf("Element %d not found\n", target);
    }
    
    return 0;
}

// Recursive function definitions

int factorial(int n) {
    // Base case
    if (n <= 1) {
        printf("factorial(%d) = 1 (base case)\n", n);
        return 1;
    }
    
    // Recursive case
    printf("factorial(%d) = %d × factorial(%d)\n", n, n, n - 1);
    return n * factorial(n - 1);
}

int fibonacci(int n) {
    // Base cases
    if (n == 0) return 0;
    if (n == 1) return 1;
    
    // Recursive case
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int power(int base, int exp) {
    // Base case
    if (exp == 0) {
        return 1;
    }
    
    // Recursive case
    return base * power(base, exp - 1);
}

int gcd(int a, int b) {
    // Base case
    if (b == 0) {
        return a;
    }
    
    // Recursive case
    printf("gcd(%d, %d) = gcd(%d, %d)\n", a, b, b, a % b);
    return gcd(b, a % b);
}

void printNumbers(int n) {
    // Base case
    if (n <= 0) {
        return;
    }
    
    // Recursive case (print before recursive call)
    printNumbers(n - 1);  // First recurse
    printf("%d ", n);     // Then print
}

void printReverse(int n) {
    // Base case
    if (n <= 0) {
        return;
    }
    
    // Recursive case (print before recursive call)
    printf("%d ", n);     // First print
    printReverse(n - 1);  // Then recurse
}

int sumOfDigits(int n) {
    // Base case
    if (n == 0) {
        return 0;
    }
    
    // Recursive case
    return (n % 10) + sumOfDigits(n / 10);
}

int reverseNumber(int n, int reversed) {
    // Base case
    if (n == 0) {
        return reversed;
    }
    
    // Recursive case
    return reverseNumber(n / 10, reversed * 10 + n % 10);
}

void towerOfHanoi(int n, char from, char to, char aux) {
    // Base case
    if (n == 1) {
        printf("Move disk 1 from %c to %c\n", from, to);
        return;
    }
    
    // Recursive case
    // Move n-1 disks from 'from' to 'aux' using 'to'
    towerOfHanoi(n - 1, from, aux, to);
    
    // Move the largest disk from 'from' to 'to'
    printf("Move disk %d from %c to %c\n", n, from, to);
    
    // Move n-1 disks from 'aux' to 'to' using 'from'
    towerOfHanoi(n - 1, aux, to, from);
}

int binarySearch(int arr[], int low, int high, int target) {
    // Base case: element not found
    if (low > high) {
        return -1;
    }
    
    int mid = low + (high - low) / 2;
    
    printf("Searching in range [%d, %d], mid = %d, arr[%d] = %d\n", 
           low, high, mid, mid, arr[mid]);
    
    // Base case: element found
    if (arr[mid] == target) {
        return mid;
    }
    
    // Recursive cases
    if (arr[mid] > target) {
        // Search in left half
        return binarySearch(arr, low, mid - 1, target);
    } else {
        // Search in right half
        return binarySearch(arr, mid + 1, high, target);
    }
}