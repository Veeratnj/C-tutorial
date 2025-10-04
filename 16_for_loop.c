/*
 * FOR LOOP IN C
 * Syntax: for (initialization; condition; increment/decrement) { statements; }
 * Used when the number of iterations is known
 */

#include <stdio.h>

int main() {
    printf("=== FOR LOOP ===\n\n");
    
    /*
     * FOR LOOP STRUCTURE:
     * for (initialization; condition; update) {
     *     // statements to execute
     * }
     * 
     * 1. initialization: executed once at the beginning
     * 2. condition: checked before each iteration
     * 3. update: executed after each iteration
     */
    
    printf("1. BASIC FOR LOOP:\n");
    
    // Simple counting loop
    printf("Counting from 1 to 5:\n");
    for (int i = 1; i <= 5; i++) {
        printf("%d ", i);
    }
    printf("\n\n");
    
    // Counting backwards
    printf("Counting backwards from 5 to 1:\n");
    for (int i = 5; i >= 1; i--) {
        printf("%d ", i);
    }
    printf("\n\n");
    
    // Different increments
    printf("2. DIFFERENT INCREMENT VALUES:\n");
    
    printf("Even numbers from 2 to 10:\n");
    for (int i = 2; i <= 10; i += 2) {
        printf("%d ", i);
    }
    printf("\n");
    
    printf("Multiples of 5 from 5 to 25:\n");
    for (int i = 5; i <= 25; i += 5) {
        printf("%d ", i);
    }
    printf("\n");
    
    printf("Powers of 2 up to 64:\n");
    for (int i = 1; i <= 64; i *= 2) {
        printf("%d ", i);
    }
    printf("\n\n");
    
    // Mathematical calculations
    printf("3. MATHEMATICAL CALCULATIONS:\n");
    
    // Sum of first 10 numbers
    int sum = 0;
    printf("Sum of first 10 natural numbers:\n");
    for (int i = 1; i <= 10; i++) {
        sum += i;
        printf("%d", i);
        if (i < 10) printf(" + ");
    }
    printf(" = %d\n", sum);
    
    // Factorial calculation
    int n = 5;
    long factorial = 1;
    printf("\nFactorial of %d:\n", n);
    for (int i = 1; i <= n; i++) {
        factorial *= i;
        printf("%d", i);
        if (i < n) printf(" × ");
    }
    printf(" = %ld\n", factorial);
    
    // Multiplication table
    printf("\nMultiplication table of 7:\n");
    for (int i = 1; i <= 10; i++) {
        printf("7 × %d = %d\n", i, 7 * i);
    }
    printf("\n");
    
    // Pattern printing
    printf("4. PATTERN PRINTING:\n");
    
    // Stars pattern
    printf("Star pattern:\n");
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    
    // Numbers pattern
    printf("\nNumbers pattern:\n");
    for (int i = 1; i <= 4; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }
    
    // Reverse numbers pattern
    printf("\nReverse pattern:\n");
    for (int i = 4; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }
    printf("\n");
    
    // Working with arrays
    printf("5. ARRAYS AND LOOPS:\n");
    
    int numbers[] = {10, 20, 30, 40, 50};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    
    printf("Array elements:\n");
    for (int i = 0; i < size; i++) {
        printf("numbers[%d] = %d\n", i, numbers[i]);
    }
    
    // Find sum of array elements
    int arraySum = 0;
    for (int i = 0; i < size; i++) {
        arraySum += numbers[i];
    }
    printf("Sum of array elements: %d\n", arraySum);
    
    // Find maximum element
    int max = numbers[0];
    for (int i = 1; i < size; i++) {
        if (numbers[i] > max) {
            max = numbers[i];
        }
    }
    printf("Maximum element: %d\n\n", max);
    
    // Character operations
    printf("6. CHARACTER OPERATIONS:\n");
    
    // Print ASCII values
    printf("ASCII values of A-Z:\n");
    for (char ch = 'A'; ch <= 'Z'; ch++) {
        printf("%c=%d ", ch, ch);
        if ((ch - 'A' + 1) % 8 == 0) printf("\n");  // New line every 8 characters
    }
    printf("\n");
    
    // Count vowels in a string
    char text[] = "Hello World";
    int vowelCount = 0;
    printf("Text: \"%s\"\n", text);
    
    for (int i = 0; text[i] != '\0'; i++) {
        char ch = text[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            vowelCount++;
        }
    }
    printf("Number of vowels: %d\n\n", vowelCount);
    
    // Nested loops
    printf("7. NESTED LOOPS:\n");
    
    // Multiplication table (multiple tables)
    printf("Multiplication tables 1-3:\n");
    for (int table = 1; table <= 3; table++) {
        printf("Table of %d:\n", table);
        for (int i = 1; i <= 5; i++) {
            printf("%d × %d = %d\n", table, i, table * i);
        }
        printf("\n");
    }
    
    // Matrix operations
    printf("2D Array (Matrix):\n");
    int matrix[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    
    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 3; col++) {
            printf("%d ", matrix[row][col]);
        }
        printf("\n");
    }
    printf("\n");
    
    // Variations of for loop
    printf("8. FOR LOOP VARIATIONS:\n");
    
    // Multiple variables in for loop
    printf("Multiple variables:\n");
    for (int i = 0, j = 10; i < 5; i++, j--) {
        printf("i=%d, j=%d\n", i, j);
    }
    
    // Empty parts of for loop
    printf("\nFor loop with external initialization and increment:\n");
    int counter = 0;
    for (; counter < 3;) {  // Empty initialization and increment
        printf("Counter: %d\n", counter);
        counter++;  // Manual increment
    }
    
    // Infinite loop (with break)
    printf("\nInfinite loop with break:\n");
    for (;;) {  // All parts empty = infinite loop
        printf("This will print only once\n");
        break;  // Exit immediately
    }
    printf("\n");
    
    // Practical examples
    printf("9. PRACTICAL EXAMPLES:\n");
    
    // Prime number check
    int num = 17;
    int isPrime = 1;  // Assume prime
    
    if (num <= 1) {
        isPrime = 0;
    } else {
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                isPrime = 0;
                break;
            }
        }
    }
    printf("Number %d is %s\n", num, isPrime ? "prime" : "not prime");
    
    // Fibonacci series
    printf("\nFibonacci series (first 10 terms):\n");
    int first = 0, second = 1, next;
    
    printf("%d %d ", first, second);
    for (int i = 3; i <= 10; i++) {
        next = first + second;
        printf("%d ", next);
        first = second;
        second = next;
    }
    printf("\n");
    
    // Reverse a number
    int original = 12345;
    int reversed = 0;
    int temp = original;
    
    for (; temp != 0; temp /= 10) {
        reversed = reversed * 10 + temp % 10;
    }
    printf("\nOriginal number: %d\n", original);
    printf("Reversed number: %d\n", reversed);
    
    // Count digits
    int digitCount = 0;
    temp = original;
    for (; temp != 0; temp /= 10) {
        digitCount++;
    }
    printf("Number of digits: %d\n\n", digitCount);
    
    printf("=== FOR LOOP BEST PRACTICES ===\n");
    printf("1. Use meaningful variable names (not just i, j, k)\n");
    printf("2. Declare loop variables in the for statement when possible\n");
    printf("3. Avoid modifying the loop counter inside the loop body\n");
    printf("4. Use for loops when iteration count is known\n");
    printf("5. Be careful with loop bounds to avoid off-by-one errors\n");
    printf("6. Consider using while loops for complex conditions\n");
    
    return 0;
}