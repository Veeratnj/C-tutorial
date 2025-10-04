/*
 * SWITCH-CASE STATEMENT IN C
 * Used for multi-way decision making based on discrete values
 */

#include <stdio.h>

int main() {
    printf("=== SWITCH-CASE STATEMENT ===\n\n");
    
    /*
     * SYNTAX:
     * switch (expression) {
     *     case value1:
     *         statements;
     *         break;
     *     case value2:
     *         statements;
     *         break;
     *     default:
     *         statements;
     * }
     */
    
    printf("1. BASIC SWITCH-CASE:\n");
    
    int day = 3;
    printf("Day number: %d\n", day);
    
    switch (day) {
        case 1:
            printf("Monday\n");
            break;
        case 2:
            printf("Tuesday\n");
            break;
        case 3:
            printf("Wednesday\n");
            break;
        case 4:
            printf("Thursday\n");
            break;
        case 5:
            printf("Friday\n");
            break;
        case 6:
            printf("Saturday\n");
            break;
        case 7:
            printf("Sunday\n");
            break;
        default:
            printf("Invalid day number\n");
    }
    printf("\n");
    
    // Switch with characters
    printf("2. SWITCH WITH CHARACTERS:\n");
    
    char grade = 'B';
    printf("Grade: %c\n", grade);
    
    switch (grade) {
        case 'A':
        case 'a':
            printf("Excellent! (90-100)\n");
            break;
        case 'B':
        case 'b':
            printf("Good! (80-89)\n");
            break;
        case 'C':
        case 'c':
            printf("Average (70-79)\n");
            break;
        case 'D':
        case 'd':
            printf("Below Average (60-69)\n");
            break;
        case 'F':
        case 'f':
            printf("Fail (Below 60)\n");
            break;
        default:
            printf("Invalid grade\n");
    }
    printf("\n");
    
    // Switch without break (fall-through)
    printf("3. FALL-THROUGH BEHAVIOR:\n");
    printf("When break is omitted, execution continues to next case\n\n");
    
    int month = 2;
    printf("Month: %d\n", month);
    printf("Days in month: ");
    
    switch (month) {
        case 1:   // January
        case 3:   // March
        case 5:   // May
        case 7:   // July
        case 8:   // August
        case 10:  // October
        case 12:  // December
            printf("31 days\n");
            break;
        case 4:   // April
        case 6:   // June
        case 9:   // September
        case 11:  // November
            printf("30 days\n");
            break;
        case 2:   // February
            printf("28 or 29 days (depends on leap year)\n");
            break;
        default:
            printf("Invalid month\n");
    }
    printf("\n");
    
    // Calculator example
    printf("4. CALCULATOR EXAMPLE:\n");
    
    float num1 = 15.5, num2 = 4.2;
    char operator = '*';
    
    printf("%.1f %c %.1f = ", num1, operator, num2);
    
    switch (operator) {
        case '+':
            printf("%.2f\n", num1 + num2);
            break;
        case '-':
            printf("%.2f\n", num1 - num2);
            break;
        case '*':
            printf("%.2f\n", num1 * num2);
            break;
        case '/':
            if (num2 != 0) {
                printf("%.2f\n", num1 / num2);
            } else {
                printf("Error: Division by zero\n");
            }
            break;
        case '%':
            printf("Error: Modulo not supported for floating-point numbers\n");
            break;
        default:
            printf("Error: Invalid operator\n");
    }
    printf("\n");
    
    // Menu-driven program
    printf("5. MENU-DRIVEN PROGRAM:\n");
    
    int choice = 2;
    printf("Menu:\n");
    printf("1. Display Hello\n");
    printf("2. Display Current Time\n");
    printf("3. Display Date\n");
    printf("4. Exit\n");
    printf("Your choice: %d\n", choice);
    
    switch (choice) {
        case 1:
            printf("Output: Hello, World!\n");
            break;
        case 2:
            printf("Output: Current Time: 14:30:25\n");
            break;
        case 3:
            printf("Output: Today's Date: 2024-10-04\n");
            break;
        case 4:
            printf("Output: Goodbye!\n");
            break;
        default:
            printf("Output: Invalid choice. Please try again.\n");
    }
    printf("\n");
    
    // Vowel or consonant check
    printf("6. VOWEL/CONSONANT CHECK:\n");
    
    char letter = 'e';
    printf("Letter: %c\n", letter);
    
    switch (letter) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("%c is a vowel\n", letter);
            break;
        default:
            if ((letter >= 'a' && letter <= 'z') || (letter >= 'A' && letter <= 'Z')) {
                printf("%c is a consonant\n", letter);
            } else {
                printf("%c is not a letter\n", letter);
            }
    }
    printf("\n");
    
    // Working days vs weekend
    printf("7. WORKDAY/WEEKEND CHECK:\n");
    
    int dayNum = 6;
    printf("Day number: %d\n", dayNum);
    
    switch (dayNum) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            printf("It's a weekday - time to work!\n");
            break;
        case 6:
        case 7:
            printf("It's weekend - time to relax!\n");
            break;
        default:
            printf("Invalid day number (1-7)\n");
    }
    printf("\n");
    
    // Season determination
    printf("8. SEASON DETERMINATION:\n");
    
    int monthNum = 8;
    printf("Month: %d\n", monthNum);
    
    switch (monthNum) {
        case 12:
        case 1:
        case 2:
            printf("Season: Winter\n");
            break;
        case 3:
        case 4:
        case 5:
            printf("Season: Spring\n");
            break;
        case 6:
        case 7:
        case 8:
            printf("Season: Summer\n");
            break;
        case 9:
        case 10:
        case 11:
            printf("Season: Autumn/Fall\n");
            break;
        default:
            printf("Invalid month (1-12)\n");
    }
    printf("\n");
    
    // Nested switch (switch inside switch)
    printf("9. NESTED SWITCH:\n");
    
    char category = 'S';  // S=Student, E=Employee
    char type = 'G';      // G=Graduate, U=Undergraduate for students
                         // F=Full-time, P=Part-time for employees
    
    printf("Category: %c, Type: %c\n", category, type);
    
    switch (category) {
        case 'S':
        case 's':
            printf("Category: Student\n");
            switch (type) {
                case 'G':
                case 'g':
                    printf("Type: Graduate Student\n");
                    printf("Fee: $8000 per semester\n");
                    break;
                case 'U':
                case 'u':
                    printf("Type: Undergraduate Student\n");
                    printf("Fee: $6000 per semester\n");
                    break;
                default:
                    printf("Invalid student type\n");
            }
            break;
        case 'E':
        case 'e':
            printf("Category: Employee\n");
            switch (type) {
                case 'F':
                case 'f':
                    printf("Type: Full-time Employee\n");
                    printf("Salary: $5000 per month\n");
                    break;
                case 'P':
                case 'p':
                    printf("Type: Part-time Employee\n");
                    printf("Salary: $25 per hour\n");
                    break;
                default:
                    printf("Invalid employee type\n");
            }
            break;
        default:
            printf("Invalid category\n");
    }
    printf("\n");
    
    // Switch vs if-else comparison
    printf("10. SWITCH vs IF-ELSE COMPARISON:\n");
    
    int option = 3;
    
    // Using switch
    printf("Using switch for option %d:\n", option);
    switch (option) {
        case 1: printf("Option One\n"); break;
        case 2: printf("Option Two\n"); break;
        case 3: printf("Option Three\n"); break;
        case 4: printf("Option Four\n"); break;
        default: printf("Invalid option\n");
    }
    
    // Using if-else (equivalent)
    printf("Using if-else for option %d:\n", option);
    if (option == 1) {
        printf("Option One\n");
    } else if (option == 2) {
        printf("Option Two\n");
    } else if (option == 3) {
        printf("Option Three\n");
    } else if (option == 4) {
        printf("Option Four\n");
    } else {
        printf("Invalid option\n");
    }
    
    printf("\n=== SWITCH STATEMENT RULES ===\n");
    printf("1. Expression must evaluate to integer or character\n");
    printf("2. Case values must be compile-time constants\n");
    printf("3. No duplicate case values allowed\n");
    printf("4. Use 'break' to exit switch (prevent fall-through)\n");
    printf("5. 'default' case is optional but recommended\n");
    printf("6. Cases can be in any order\n");
    printf("7. Cannot use ranges in case (like case 1-5:)\n");
    
    printf("\n=== WHEN TO USE SWITCH vs IF-ELSE ===\n");
    printf("Use SWITCH when:\n");
    printf("- Testing a single variable against multiple discrete values\n");
    printf("- Values are constants (integers/characters)\n");
    printf("- Many conditions (typically 3 or more)\n");
    printf("- Want cleaner, more readable code\n");
    
    printf("\nUse IF-ELSE when:\n");
    printf("- Complex conditions with multiple variables\n");
    printf("- Range checking (e.g., age >= 18)\n");
    printf("- Floating-point comparisons\n");
    printf("- Conditions involve function calls or expressions\n");
    
    return 0;
}