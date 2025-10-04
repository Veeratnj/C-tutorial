/*
 * CONDITIONAL (TERNARY) OPERATOR IN C
 * Syntax: condition ? value_if_true : value_if_false
 * This is a shorthand for simple if-else statements
 */

#include <stdio.h>

int main() {
    printf("=== CONDITIONAL (TERNARY) OPERATOR ===\n\n");
    
    /*
     * BASIC SYNTAX:
     * result = (condition) ? value_if_true : value_if_false;
     * 
     * If condition is true (non-zero), the first value is returned
     * If condition is false (zero), the second value is returned
     */
    
    printf("1. BASIC USAGE:\n");
    
    int a = 10, b = 20;
    printf("a = %d, b = %d\n", a, b);
    
    // Find maximum using ternary operator
    int max = (a > b) ? a : b;
    printf("Maximum of a and b: %d\n", max);
    
    // Find minimum using ternary operator
    int min = (a < b) ? a : b;
    printf("Minimum of a and b: %d\n", min);
    
    // Equivalent if-else statement for comparison
    int max_if_else;
    if (a > b) {
        max_if_else = a;
    } else {
        max_if_else = b;
    }
    printf("Same result using if-else: %d\n", max_if_else);
    
    printf("\n2. DIFFERENT DATA TYPES:\n");
    
    // With characters
    char grade = 85;
    char letterGrade = (grade >= 90) ? 'A' : 
                      (grade >= 80) ? 'B' : 
                      (grade >= 70) ? 'C' : 'F';
    printf("Numeric grade %d gets letter grade: %c\n", grade, letterGrade);
    
    // With strings (char arrays)
    int age = 17;
    char *status = (age >= 18) ? "Adult" : "Minor";
    printf("Age %d, Status: %s\n", age, status);
    
    // With floating-point numbers
    float temperature = 25.5;
    float convertedTemp = (temperature > 0) ? (temperature * 9.0/5.0 + 32.0) : temperature;
    printf("Temperature %.1f°C in Fahrenheit: %.1f°F\n", temperature, convertedTemp);
    
    printf("\n3. NESTED TERNARY OPERATORS:\n");
    
    int score = 85;
    printf("Score: %d\n", score);
    
    // Multiple conditions using nested ternary
    char *grade_description = (score >= 90) ? "Excellent" :
                             (score >= 80) ? "Good" :
                             (score >= 70) ? "Average" :
                             (score >= 60) ? "Below Average" : "Poor";
    
    printf("Grade description: %s\n", grade_description);
    
    // Day of week example
    int day = 3;
    char *dayName = (day == 1) ? "Monday" :
                   (day == 2) ? "Tuesday" :
                   (day == 3) ? "Wednesday" :
                   (day == 4) ? "Thursday" :
                   (day == 5) ? "Friday" :
                   (day == 6) ? "Saturday" :
                   (day == 7) ? "Sunday" : "Invalid";
    
    printf("Day %d is: %s\n", day, dayName);
    
    printf("\n4. TERNARY IN EXPRESSIONS:\n");
    
    int x = 15, y = 10;
    printf("x = %d, y = %d\n", x, y);
    
    // Using ternary operator in calculations
    int result = (x > y) ? (x * 2) : (y * 3);
    printf("Result = (x > y) ? (x * 2) : (y * 3) = %d\n", result);
    
    // Using in printf directly
    printf("The larger number is: %d\n", (x > y) ? x : y);
    
    // Absolute value calculation
    int number = -25;
    int absolute = (number < 0) ? -number : number;
    printf("Absolute value of %d is: %d\n", number, absolute);
    
    printf("\n5. PRACTICAL EXAMPLES:\n");
    
    // Even or odd check
    int num = 17;
    printf("Number %d is %s\n", num, (num % 2 == 0) ? "even" : "odd");
    
    // Leap year check (simplified)
    int year = 2024;
    char *leapStatus = (year % 4 == 0) ? "leap year" : "not a leap year";
    printf("Year %d is a %s\n", year, leapStatus);
    
    // Discount calculation
    float price = 100.0;
    int quantity = 15;
    float discount = (quantity >= 10) ? 0.1 : 0.0;  // 10% discount for 10+ items
    float finalPrice = price * (1 - discount);
    printf("Price: $%.2f, Quantity: %d, Discount: %.0f%%, Final: $%.2f\n", 
           price, quantity, discount * 100, finalPrice);
    
    // Sign determination
    int value = -5;
    char *sign = (value > 0) ? "positive" : 
                (value < 0) ? "negative" : "zero";
    printf("Value %d is %s\n", value, sign);
    
    printf("\n6. COMBINING WITH OTHER OPERATORS:\n");
    
    // With logical operators
    int marks = 75;
    int attendance = 85;
    char *result_status = ((marks >= 70) && (attendance >= 80)) ? "Pass" : "Fail";
    printf("Marks: %d, Attendance: %d%%, Status: %s\n", marks, attendance, result_status);
    
    // With assignment operators
    int counter = 5;
    counter += (counter < 10) ? 2 : 1;  // Add 2 if less than 10, otherwise add 1
    printf("Counter after conditional increment: %d\n", counter);
    
    // In array indexing
    int arr[] = {10, 20, 30, 40, 50};
    int index = 2;
    int safeValue = (index >= 0 && index < 5) ? arr[index] : -1;
    printf("Safe array access at index %d: %d\n", index, safeValue);
    
    printf("\n7. COMPARISON: TERNARY vs IF-ELSE:\n");
    
    int test_score = 88;
    
    // Using ternary operator (concise)
    char ternary_grade = (test_score >= 85) ? 'A' : 'B';
    
    // Using if-else (more verbose)
    char if_else_grade;
    if (test_score >= 85) {
        if_else_grade = 'A';
    } else {
        if_else_grade = 'B';
    }
    
    printf("Ternary result: %c\n", ternary_grade);
    printf("If-else result: %c\n", if_else_grade);
    
    printf("\nTernary operator is best for:\n");
    printf("- Simple conditional assignments\n");
    printf("- Short expressions\n");
    printf("- When you need the result in one line\n");
    
    printf("\nUse if-else for:\n");
    printf("- Complex logic\n");
    printf("- Multiple statements in each branch\n");
    printf("- Better readability for complex conditions\n");
    
    return 0;
}