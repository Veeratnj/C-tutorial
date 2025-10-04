/*
 * CONDITIONAL STATEMENTS IN C
 * if, if-else, nested if, else if ladder
 */

#include <stdio.h>

int main() {
    printf("=== CONDITIONAL STATEMENTS ===\n\n");
    
    // Simple if statement
    printf("1. SIMPLE IF STATEMENT:\n");
    printf("Syntax: if (condition) { statements; }\n\n");
    
    int age = 20;
    printf("Age: %d\n", age);
    
    if (age >= 18) {
        printf("You are eligible to vote!\n");
    }
    
    if (age < 13) {
        printf("You are a child.\n");
    }
    printf("\n");
    
    // if-else statement
    printf("2. IF-ELSE STATEMENT:\n");
    printf("Syntax: if (condition) { statements; } else { statements; }\n\n");
    
    int marks = 75;
    printf("Marks: %d\n", marks);
    
    if (marks >= 40) {
        printf("Result: PASS\n");
    } else {
        printf("Result: FAIL\n");
    }
    
    // Even or odd check
    int number = 17;
    printf("\nNumber: %d\n", number);
    if (number % 2 == 0) {
        printf("%d is even\n", number);
    } else {
        printf("%d is odd\n", number);
    }
    printf("\n");
    
    // else if ladder
    printf("3. ELSE IF LADDER:\n");
    printf("For multiple conditions\n\n");
    
    int score = 85;
    printf("Score: %d\n", score);
    
    if (score >= 90) {
        printf("Grade: A (Excellent)\n");
    } else if (score >= 80) {
        printf("Grade: B (Good)\n");
    } else if (score >= 70) {
        printf("Grade: C (Average)\n");
    } else if (score >= 60) {
        printf("Grade: D (Below Average)\n");
    } else {
        printf("Grade: F (Fail)\n");
    }
    
    // Traffic light system
    printf("\nTraffic Light System:\n");
    char light = 'G';  // R=Red, Y=Yellow, G=Green
    printf("Light: %c\n", light);
    
    if (light == 'R' || light == 'r') {
        printf("Action: STOP\n");
    } else if (light == 'Y' || light == 'y') {
        printf("Action: GET READY\n");
    } else if (light == 'G' || light == 'g') {
        printf("Action: GO\n");
    } else {
        printf("Action: Invalid light signal\n");
    }
    printf("\n");
    
    // Nested if statements
    printf("4. NESTED IF STATEMENTS:\n");
    printf("if statements inside other if statements\n\n");
    
    int studentAge = 16;
    char hasLicense = 'N';  // Y=Yes, N=No
    
    printf("Student age: %d, Has license: %c\n", studentAge, hasLicense);
    
    if (studentAge >= 16) {
        printf("Age requirement met for driving\n");
        if (hasLicense == 'Y') {
            printf("Can drive legally\n");
        } else {
            printf("Need to get a license first\n");
        }
    } else {
        printf("Too young to drive\n");
    }
    
    // Login system example
    printf("\nLogin System:\n");
    char username[] = "admin";
    char password[] = "1234";
    char inputUser[] = "admin";
    char inputPass[] = "1234";
    
    printf("Username: %s, Password: %s\n", inputUser, inputPass);
    
    if (strcmp(inputUser, username) == 0) {  // Note: Need to include <string.h> for strcmp
        if (strcmp(inputPass, password) == 0) {
            printf("Login successful!\n");
        } else {
            printf("Incorrect password\n");
        }
    } else {
        printf("User not found\n");
    }
    printf("\n");
    
    // Complex conditions
    printf("5. COMPLEX CONDITIONS:\n");
    printf("Using logical operators in conditions\n\n");
    
    int temp = 25;
    int humidity = 60;
    printf("Temperature: %d°C, Humidity: %d%%\n", temp, humidity);
    
    // Multiple conditions with AND
    if (temp >= 20 && temp <= 30 && humidity >= 40 && humidity <= 70) {
        printf("Weather condition: COMFORTABLE\n");
    } else if (temp > 35 || humidity > 80) {
        printf("Weather condition: UNCOMFORTABLE (too hot or humid)\n");
    } else if (temp < 10) {
        printf("Weather condition: COLD\n");
    } else {
        printf("Weather condition: MODERATE\n");
    }
    
    // Bank account example
    printf("\nBank Account Validation:\n");
    float balance = 1500.0;
    float withdrawAmount = 200.0;
    int accountActive = 1;  // 1=active, 0=inactive
    
    printf("Balance: $%.2f, Withdraw: $%.2f, Account active: %s\n", 
           balance, withdrawAmount, accountActive ? "Yes" : "No");
    
    if (accountActive) {
        if (withdrawAmount > 0) {
            if (withdrawAmount <= balance) {
                if (balance - withdrawAmount >= 100) {  // Minimum balance requirement
                    printf("Transaction approved\n");
                    printf("New balance: $%.2f\n", balance - withdrawAmount);
                } else {
                    printf("Transaction denied: Minimum balance requirement\n");
                }
            } else {
                printf("Transaction denied: Insufficient funds\n");
            }
        } else {
            printf("Transaction denied: Invalid amount\n");
        }
    } else {
        printf("Transaction denied: Account is inactive\n");
    }
    printf("\n");
    
    // Practical examples
    printf("6. PRACTICAL EXAMPLES:\n");
    
    // Age category
    int personAge = 25;
    printf("Age categorization for age %d:\n", personAge);
    
    if (personAge < 0) {
        printf("Invalid age\n");
    } else if (personAge <= 12) {
        printf("Child\n");
    } else if (personAge <= 19) {
        printf("Teenager\n");
    } else if (personAge <= 59) {
        printf("Adult\n");
    } else {
        printf("Senior citizen\n");
    }
    
    // Tax calculation
    printf("\nTax Calculation:\n");
    float income = 55000;
    float tax = 0;
    
    printf("Annual income: $%.2f\n", income);
    
    if (income <= 10000) {
        tax = 0;  // No tax
    } else if (income <= 40000) {
        tax = (income - 10000) * 0.10;  // 10% on amount above 10K
    } else if (income <= 80000) {
        tax = 30000 * 0.10 + (income - 40000) * 0.20;  // 10% on first bracket + 20% on second
    } else {
        tax = 30000 * 0.10 + 40000 * 0.20 + (income - 80000) * 0.30;  // Progressive tax
    }
    
    printf("Tax owed: $%.2f\n", tax);
    printf("Net income: $%.2f\n", income - tax);
    
    // Leap year check
    printf("\nLeap Year Check:\n");
    int year = 2024;
    printf("Year: %d\n", year);
    
    if (year % 4 == 0) {
        if (year % 100 == 0) {
            if (year % 400 == 0) {
                printf("Leap year\n");
            } else {
                printf("Not a leap year\n");
            }
        } else {
            printf("Leap year\n");
        }
    } else {
        printf("Not a leap year\n");
    }
    
    printf("\n=== BEST PRACTICES ===\n");
    printf("1. Use braces {} even for single statements\n");
    printf("2. Keep conditions simple and readable\n");
    printf("3. Use logical operators for complex conditions\n");
    printf("4. Consider using switch for multiple discrete values\n");
    printf("5. Avoid deep nesting (max 3-4 levels)\n");
    
    return 0;
}