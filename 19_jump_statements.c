/*
 * JUMP STATEMENTS IN C
 * break, continue, goto
 * Used to alter the normal flow of program execution
 */

#include <stdio.h>

int main() {
    printf("=== JUMP STATEMENTS ===\n\n");
    
    /*
     * JUMP STATEMENTS:
     * 1. break    - Exit from loop or switch
     * 2. continue - Skip current iteration, go to next
     * 3. goto     - Jump to labeled statement
     * 4. return   - Return from function (covered in functions)
     */
    
    printf("1. BREAK STATEMENT:\n");
    printf("Terminates the loop or switch statement\n\n");
    
    // Break in for loop
    printf("Break in for loop (stop at 3):\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) {
            printf("Breaking at i = %d\n", i);
            break;
        }
        printf("%d ", i);
    }
    printf("\nLoop terminated\n\n");
    
    // Break in while loop
    printf("Break in while loop (find first even number):\n");
    int numbers[] = {1, 3, 5, 8, 9, 12, 15};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    int i = 0;
    
    while (i < size) {
        printf("Checking: %d ", numbers[i]);
        if (numbers[i] % 2 == 0) {
            printf("(even found!)\n");
            break;
        }
        printf("(odd)\n");
        i++;
    }
    
    if (i < size) {
        printf("First even number: %d at index %d\n", numbers[i], i);
    } else {
        printf("No even number found\n");
    }
    printf("\n");
    
    // Break in switch (preventing fall-through)
    printf("Break in switch statement:\n");
    char grade = 'B';
    printf("Grade: %c - ", grade);
    
    switch (grade) {
        case 'A':
            printf("Excellent");
            break;  // Prevents fall-through
        case 'B':
            printf("Good");
            break;  // Prevents fall-through
        case 'C':
            printf("Average");
            break;
        default:
            printf("Invalid grade");
    }
    printf("\n\n");
    
    printf("2. CONTINUE STATEMENT:\n");
    printf("Skips rest of current iteration, goes to next iteration\n\n");
    
    // Continue in for loop
    printf("Continue in for loop (skip even numbers):\n");
    for (int i = 1; i <= 10; i++) {
        if (i % 2 == 0) {
            continue;  // Skip even numbers
        }
        printf("%d ", i);  // Only odd numbers printed
    }
    printf("\n\n");
    
    // Continue in while loop
    printf("Continue in while loop (process only positive numbers):\n");
    int values[] = {5, -2, 10, -1, 8, -3, 0};
    int valSize = sizeof(values) / sizeof(values[0]);
    int sum = 0;
    int j = 0;
    
    while (j < valSize) {
        if (values[j] <= 0) {
            printf("Skipping %d (non-positive)\n", values[j]);
            j++;
            continue;
        }
        printf("Adding %d to sum\n", values[j]);
        sum += values[j];
        j++;
    }
    printf("Sum of positive numbers: %d\n\n", sum);
    
    printf("3. NESTED LOOP CONTROL:\n");
    
    // Break in nested loops (only breaks inner loop)
    printf("Break in nested loops:\n");
    for (int outer = 1; outer <= 3; outer++) {
        printf("Outer loop: %d\n", outer);
        for (int inner = 1; inner <= 5; inner++) {
            if (inner == 3) {
                printf("  Breaking inner loop at inner = %d\n", inner);
                break;  // Only breaks inner loop
            }
            printf("  Inner: %d\n", inner);
        }
        printf("  Back to outer loop\n");
    }
    printf("\n");
    
    // Continue in nested loops
    printf("Continue in nested loops:\n");
    for (int row = 1; row <= 3; row++) {
        printf("Row %d: ", row);
        for (int col = 1; col <= 5; col++) {
            if (col == 3) {
                continue;  // Skip column 3
            }
            printf("%d ", col);
        }
        printf("\n");
    }
    printf("\n");
    
    printf("4. PRACTICAL EXAMPLES WITH BREAK:\n");
    
    // Linear search with break
    printf("Linear search (find element 25):\n");
    int searchArray[] = {10, 20, 25, 30, 40};
    int searchSize = sizeof(searchArray) / sizeof(searchArray[0]);
    int target = 25;
    int found = 0;
    
    for (int i = 0; i < searchSize; i++) {
        printf("Checking index %d: %d\n", i, searchArray[i]);
        if (searchArray[i] == target) {
            printf("Element %d found at index %d\n", target, i);
            found = 1;
            break;  // Stop searching once found
        }
    }
    
    if (!found) {
        printf("Element %d not found\n", target);
    }
    printf("\n");
    
    // Prime number check with break
    printf("Prime number check for 17:\n");
    int num = 17;
    int isPrime = 1;
    
    if (num <= 1) {
        isPrime = 0;
    } else {
        for (int i = 2; i * i <= num; i++) {
            printf("Checking if %d divides %d: ", i, num);
            if (num % i == 0) {
                printf("Yes, %d is not prime\n", num);
                isPrime = 0;
                break;  // Found a divisor, no need to check further
            }
            printf("No\n");
        }
    }
    
    if (isPrime) {
        printf("%d is prime\n", num);
    }
    printf("\n");
    
    printf("5. PRACTICAL EXAMPLES WITH CONTINUE:\n");
    
    // Calculate average of positive numbers only
    printf("Calculate average of positive numbers:\n");
    int testNumbers[] = {10, -5, 20, -3, 15, 0, 25};
    int testSize = sizeof(testNumbers) / sizeof(testNumbers[0]);
    int positiveSum = 0;
    int positiveCount = 0;
    
    for (int i = 0; i < testSize; i++) {
        printf("Processing %d: ", testNumbers[i]);
        if (testNumbers[i] <= 0) {
            printf("Skipped (non-positive)\n");
            continue;
        }
        printf("Added to calculation\n");
        positiveSum += testNumbers[i];
        positiveCount++;
    }
    
    if (positiveCount > 0) {
        printf("Average of positive numbers: %.2f\n", (float)positiveSum / positiveCount);
    } else {
        printf("No positive numbers found\n");
    }
    printf("\n");
    
    // Print multiplication table skipping multiples of 3
    printf("Multiplication table of 7 (skip multiples of 3):\n");
    for (int i = 1; i <= 10; i++) {
        int result = 7 * i;
        if (result % 3 == 0) {
            continue;  // Skip multiples of 3
        }
        printf("7 × %d = %d\n", i, result);
    }
    printf("\n");
    
    printf("6. GOTO STATEMENT:\n");
    printf("Unconditional jump to a labeled statement (use sparingly!)\n\n");
    
    // Simple goto example
    printf("Simple goto example:\n");
    int count = 1;
    
    start:  // Label
    printf("Count: %d\n", count);
    count++;
    if (count <= 3) {
        goto start;  // Jump back to label
    }
    printf("Loop completed using goto\n\n");
    
    // Goto for error handling
    printf("Goto for error handling simulation:\n");
    int errorCode = 0;
    
    printf("Step 1: Initialize system... ");
    if (errorCode == 1) goto error_handler;
    printf("OK\n");
    
    printf("Step 2: Load configuration... ");
    if (errorCode == 2) goto error_handler;
    printf("OK\n");
    
    printf("Step 3: Start services... ");
    if (errorCode == 3) goto error_handler;
    printf("OK\n");
    
    printf("All steps completed successfully!\n");
    goto end;  // Skip error handler
    
    error_handler:
    printf("FAILED\n");
    printf("Error occurred in step, cleaning up...\n");
    
    end:
    printf("Program finished\n\n");
    
    // Breaking out of nested loops with goto
    printf("Breaking out of nested loops with goto:\n");
    for (int i = 1; i <= 3; i++) {
        for (int j = 1; j <= 3; j++) {
            printf("i=%d, j=%d ", i, j);
            if (i == 2 && j == 2) {
                printf("(breaking out of both loops)\n");
                goto exit_nested;  // Jump out of both loops
            }
            printf("\n");
        }
    }
    
    exit_nested:
    printf("Exited from nested loops\n\n");
    
    printf("7. LOOP CONTROL COMBINATIONS:\n");
    
    // Menu with validation using continue and break
    printf("Menu system with input validation:\n");
    int menuOptions[] = {5, 2, 1, 4};  // Simulated user input
    int optionIndex = 0;
    
    while (1) {  // Infinite loop
        printf("\n--- Calculator ---\n");
        printf("1. Add\n2. Subtract\n3. Multiply\n4. Exit\n");
        
        int choice = menuOptions[optionIndex++];
        printf("Enter choice: %d\n", choice);
        
        if (choice < 1 || choice > 4) {
            printf("Invalid choice!\n");
            continue;  // Skip to next iteration
        }
        
        if (choice == 4) {
            printf("Exiting calculator\n");
            break;  // Exit loop
        }
        
        // Process valid choices
        switch (choice) {
            case 1: printf("Addition selected\n"); break;
            case 2: printf("Subtraction selected\n"); break;
            case 3: printf("Multiplication selected\n"); break;
        }
        
        if (optionIndex >= 4) break;  // Demo prevention
    }
    printf("\n");
    
    printf("8. PERFORMANCE OPTIMIZATION:\n");
    
    // Early termination for efficiency
    printf("Find if any number > 50 exists:\n");
    int checkNumbers[] = {10, 20, 30, 75, 40, 60};  // 75 > 50
    int checkSize = sizeof(checkNumbers) / sizeof(checkNumbers[0]);
    int foundLarge = 0;
    
    for (int i = 0; i < checkSize; i++) {
        printf("Checking %d... ", checkNumbers[i]);
        if (checkNumbers[i] > 50) {
            printf("Found! No need to check remaining numbers.\n");
            foundLarge = 1;
            break;  // Optimize: stop as soon as we find one
        }
        printf("No\n");
    }
    
    if (foundLarge) {
        printf("At least one number > 50 exists\n");
    } else {
        printf("No number > 50 found\n");
    }
    printf("\n");
    
    printf("=== JUMP STATEMENTS BEST PRACTICES ===\n");
    printf("BREAK:\n");
    printf("- Use to exit loops early when condition is met\n");
    printf("- Essential in switch statements to prevent fall-through\n");
    printf("- Good for search algorithms and error conditions\n");
    
    printf("\nCONTINUE:\n");
    printf("- Use to skip invalid/unwanted data\n");
    printf("- Good for filtering operations\n");
    printf("- Helps avoid deeply nested if statements\n");
    
    printf("\nGOTO:\n");
    printf("- Avoid in general (makes code hard to read/maintain)\n");
    printf("- Acceptable for error handling in C\n");
    printf("- Can be used to break out of deeply nested loops\n");
    printf("- Always use meaningful label names\n");
    
    printf("\n=== ALTERNATIVES TO GOTO ===\n");
    printf("- Use functions instead of goto for code organization\n");
    printf("- Use flags to break out of nested loops\n");
    printf("- Structure code to avoid need for goto\n");
    printf("- Use return statement in functions\n");
    
    return 0;
}