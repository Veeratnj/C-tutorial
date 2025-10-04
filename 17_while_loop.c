/*
 * WHILE LOOP IN C
 * Syntax: while (condition) { statements; }
 * Used when the number of iterations is not known in advance
 */

#include <stdio.h>

int main() {
    printf("=== WHILE LOOP ===\n\n");
    
    /*
     * WHILE LOOP STRUCTURE:
     * while (condition) {
     *     // statements to execute
     *     // update condition variable
     * }
     * 
     * The loop continues as long as the condition is true
     */
    
    printf("1. BASIC WHILE LOOP:\n");
    
    // Simple counting
    printf("Counting from 1 to 5:\n");
    int i = 1;
    while (i <= 5) {
        printf("%d ", i);
        i++;  // Important: update the condition variable
    }
    printf("\n\n");
    
    // Counting backwards
    printf("Counting backwards from 5 to 1:\n");
    int j = 5;
    while (j >= 1) {
        printf("%d ", j);
        j--;
    }
    printf("\n\n");
    
    printf("2. INPUT-CONTROLLED LOOPS:\n");
    
    // Sum until user enters 0
    printf("Sum calculator (enter numbers, 0 to stop):\n");
    printf("Example input sequence: 10 20 15 0\n");
    
    // Simulating user input for demonstration
    int inputNumbers[] = {10, 20, 15, 0};
    int inputIndex = 0;
    int sum = 0;
    int number = inputNumbers[inputIndex++];
    
    printf("Entered: ");
    while (number != 0) {
        printf("%d ", number);
        sum += number;
        number = inputNumbers[inputIndex++];
    }
    printf("0\nSum: %d\n\n", sum);
    
    // Password validation loop
    printf("3. PASSWORD VALIDATION:\n");
    
    char correctPassword[] = "1234";
    char enteredPassword[50];
    int attempts = 0;
    int maxAttempts = 3;
    
    // Simulating password attempts
    char passwords[][10] = {"wrong", "1111", "1234"};
    
    while (attempts < maxAttempts) {
        printf("Attempt %d: Enter password: ", attempts + 1);
        // Simulating input
        strcpy(enteredPassword, passwords[attempts]);
        printf("%s\n", enteredPassword);
        
        if (strcmp(enteredPassword, correctPassword) == 0) {
            printf("Access granted!\n");
            break;
        } else {
            printf("Incorrect password.\n");
            attempts++;
        }
    }
    
    if (attempts == maxAttempts) {
        printf("Account locked after %d failed attempts.\n", maxAttempts);
    }
    printf("\n");
    
    printf("4. MATHEMATICAL CALCULATIONS:\n");
    
    // Factorial using while loop
    int n = 6;
    int factorial = 1;
    int temp = n;
    
    printf("Factorial of %d:\n", n);
    while (temp > 0) {
        factorial *= temp;
        printf("%d", temp);
        temp--;
        if (temp > 0) printf(" × ");
    }
    printf(" = %d\n", factorial);
    
    // Sum of digits
    int number2 = 12345;
    int digitSum = 0;
    temp = number2;
    
    printf("\nSum of digits of %d:\n", number2);
    while (temp > 0) {
        int digit = temp % 10;
        digitSum += digit;
        printf("%d", digit);
        temp /= 10;
        if (temp > 0) printf(" + ");
    }
    printf(" = %d\n", digitSum);
    
    // GCD (Greatest Common Divisor) using Euclidean algorithm
    int a = 48, b = 18;
    int gcd_a = a, gcd_b = b;
    
    printf("\nGCD of %d and %d:\n", a, b);
    while (gcd_b != 0) {
        int temp = gcd_b;
        gcd_b = gcd_a % gcd_b;
        gcd_a = temp;
        printf("gcd(%d, %d) -> ", gcd_a, gcd_b);
    }
    printf("\nGCD = %d\n\n", gcd_a);
    
    printf("5. SEARCHING AND PROCESSING:\n");
    
    // Linear search in array
    int arr[] = {10, 25, 30, 45, 50, 60, 75};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target = 45;
    int index = 0;
    int found = 0;
    
    printf("Searching for %d in array: ", target);
    for (int k = 0; k < size; k++) {
        printf("%d ", arr[k]);
    }
    printf("\n");
    
    while (index < size) {
        if (arr[index] == target) {
            found = 1;
            break;
        }
        index++;
    }
    
    if (found) {
        printf("Element %d found at index %d\n", target, index);
    } else {
        printf("Element %d not found\n", target);
    }
    
    // Count specific elements
    char text[] = "Hello World Programming";
    char searchChar = 'o';
    int charCount = 0;
    int pos = 0;
    
    printf("\nCounting '%c' in \"%s\":\n", searchChar, text);
    while (text[pos] != '\0') {
        if (text[pos] == searchChar) {
            charCount++;
            printf("Found '%c' at position %d\n", searchChar, pos);
        }
        pos++;
    }
    printf("Total count of '%c': %d\n\n", searchChar, charCount);
    
    printf("6. MENU-DRIVEN PROGRAM:\n");
    
    // Simulating a menu system
    int choice;
    int menuChoices[] = {1, 2, 3, 4, 4};  // Simulated user choices
    int choiceIndex = 0;
    
    while (1) {  // Infinite loop
        printf("\n--- Calculator Menu ---\n");
        printf("1. Add two numbers\n");
        printf("2. Subtract two numbers\n");
        printf("3. Display menu again\n");
        printf("4. Exit\n");
        
        choice = menuChoices[choiceIndex++];
        printf("Enter your choice: %d\n", choice);
        
        switch (choice) {
            case 1:
                printf("Result: 10 + 5 = 15\n");
                break;
            case 2:
                printf("Result: 10 - 5 = 5\n");
                break;
            case 3:
                printf("Displaying menu again...\n");
                continue;  // Go back to menu
            case 4:
                printf("Exiting program. Goodbye!\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
                continue;
        }
        
        if (choice == 4) {
            break;  // Exit the while loop
        }
    }
    printf("\n");
    
    printf("7. NESTED WHILE LOOPS:\n");
    
    // Multiplication table using nested while
    printf("Multiplication tables 1-3 using nested while:\n");
    int table = 1;
    while (table <= 3) {
        printf("Table of %d:\n", table);
        int multiplier = 1;
        while (multiplier <= 5) {
            printf("%d × %d = %d\n", table, multiplier, table * multiplier);
            multiplier++;
        }
        printf("\n");
        table++;
    }
    
    // Pattern printing with nested while
    printf("Pattern using nested while loops:\n");
    int row = 1;
    while (row <= 4) {
        int col = 1;
        while (col <= row) {
            printf("* ");
            col++;
        }
        printf("\n");
        row++;
    }
    printf("\n");
    
    printf("8. VALIDATION LOOPS:\n");
    
    // Age validation
    printf("Age validation example:\n");
    int ages[] = {-5, 150, 25};  // Simulated inputs
    int ageIndex = 0;
    int age;
    
    while (1) {
        age = ages[ageIndex++];
        printf("Enter age (1-120): %d\n", age);
        
        if (age >= 1 && age <= 120) {
            printf("Valid age entered: %d\n", age);
            break;
        } else {
            printf("Invalid age. Please enter age between 1 and 120.\n");
            if (ageIndex >= 3) {  // Prevent infinite loop in demo
                printf("Demo: Using age 25 as valid input\n");
                age = 25;
                break;
            }
        }
    }
    
    // Grade validation
    printf("\nGrade validation (A, B, C, D, F):\n");
    char grades[] = {'X', 'Z', 'A'};  // Simulated inputs
    int gradeIndex = 0;
    char grade;
    
    while (1) {
        grade = grades[gradeIndex++];
        printf("Enter grade: %c\n", grade);
        
        if (grade == 'A' || grade == 'B' || grade == 'C' || 
            grade == 'D' || grade == 'F') {
            printf("Valid grade entered: %c\n", grade);
            break;
        } else {
            printf("Invalid grade. Please enter A, B, C, D, or F.\n");
            if (gradeIndex >= 3) {  // Prevent infinite loop in demo
                break;
            }
        }
    }
    printf("\n");
    
    printf("9. WHILE vs FOR COMPARISON:\n");
    
    // Same task using while and for
    printf("Printing 1-5 using FOR loop: ");
    for (int i = 1; i <= 5; i++) {
        printf("%d ", i);
    }
    printf("\n");
    
    printf("Printing 1-5 using WHILE loop: ");
    int k = 1;
    while (k <= 5) {
        printf("%d ", k);
        k++;
    }
    printf("\n\n");
    
    printf("=== WHILE LOOP CHARACTERISTICS ===\n");
    printf("1. Entry-controlled loop (condition checked before execution)\n");
    printf("2. May not execute at all if condition is initially false\n");
    printf("3. Good for input validation and unknown iteration count\n");
    printf("4. Requires manual initialization and update of control variable\n");
    printf("5. Risk of infinite loop if condition never becomes false\n");
    
    printf("\n=== WHEN TO USE WHILE LOOP ===\n");
    printf("Use WHILE when:\n");
    printf("- Number of iterations is unknown\n");
    printf("- Loop depends on user input or external conditions\n");
    printf("- Implementing search algorithms\n");
    printf("- Input validation\n");
    printf("- Reading data until end-of-file or special value\n");
    
    printf("\nUse FOR when:\n");
    printf("- Number of iterations is known\n");
    printf("- Working with arrays or collections\n");
    printf("- Simple counting loops\n");
    printf("- Mathematical sequences\n");
    
    return 0;
}