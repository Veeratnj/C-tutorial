/*
 * RELATIONAL (COMPARISON) OPERATORS IN C
 * >, <, >=, <=, ==, !=
 * These operators return 1 (true) or 0 (false)
 */

#include <stdio.h>

int main() {
    printf("=== RELATIONAL OPERATORS ===\n\n");
    
    int a = 10, b = 20, c = 10;
    float x = 15.5, y = 20.3;
    
    printf("Variables: a = %d, b = %d, c = %d\n", a, b, c);
    printf("Float variables: x = %.1f, y = %.1f\n\n", x, y);
    
    // Greater than (>)
    printf("GREATER THAN (>):\n");
    printf("a > b: %d > %d = %d\n", a, b, a > b);
    printf("b > a: %d > %d = %d\n", b, a, b > a);
    printf("x > y: %.1f > %.1f = %d\n", x, y, x > y);
    
    // Less than (<)
    printf("\nLESS THAN (<):\n");
    printf("a < b: %d < %d = %d\n", a, b, a < b);
    printf("b < a: %d < %d = %d\n", b, a, b < a);
    printf("x < y: %.1f < %.1f = %d\n", x, y, x < y);
    
    // Greater than or equal to (>=)
    printf("\nGREATER THAN OR EQUAL TO (>=):\n");
    printf("a >= c: %d >= %d = %d\n", a, c, a >= c);
    printf("a >= b: %d >= %d = %d\n", a, b, a >= b);
    printf("b >= a: %d >= %d = %d\n", b, a, b >= a);
    
    // Less than or equal to (<=)
    printf("\nLESS THAN OR EQUAL TO (<=):\n");
    printf("a <= c: %d <= %d = %d\n", a, c, a <= c);
    printf("a <= b: %d <= %d = %d\n", a, b, a <= b);
    printf("b <= a: %d <= %d = %d\n", b, a, b <= a);
    
    // Equal to (==)
    printf("\nEQUAL TO (==):\n");
    printf("a == c: %d == %d = %d\n", a, c, a == c);
    printf("a == b: %d == %d = %d\n", a, b, a == b);
    printf("x == 15.5: %.1f == 15.5 = %d\n", x, x == 15.5);
    
    // Not equal to (!=)
    printf("\nNOT EQUAL TO (!=):\n");
    printf("a != b: %d != %d = %d\n", a, b, a != b);
    printf("a != c: %d != %d = %d\n", a, c, a != c);
    printf("x != y: %.1f != %.1f = %d\n", x, y, x != y);
    
    // Practical examples
    printf("\n=== PRACTICAL EXAMPLES ===\n");
    
    // Age verification
    int age = 18;
    printf("Age verification (age = %d):\n", age);
    printf("Can vote (age >= 18): %d\n", age >= 18);
    printf("Is minor (age < 18): %d\n", age < 18);
    printf("Can drive (age >= 16): %d\n", age >= 16);
    
    // Grade evaluation
    int marks = 85;
    printf("\nGrade evaluation (marks = %d):\n", marks);
    printf("Pass (marks >= 40): %d\n", marks >= 40);
    printf("First class (marks >= 60): %d\n", marks >= 60);
    printf("Distinction (marks >= 85): %d\n", marks >= 85);
    printf("Perfect score (marks == 100): %d\n", marks == 100);
    
    // Number comparison
    int num1 = 25, num2 = 30;
    printf("\nNumber comparison (num1 = %d, num2 = %d):\n", num1, num2);
    printf("Numbers are equal: %d\n", num1 == num2);
    printf("First number is larger: %d\n", num1 > num2);
    printf("Second number is larger: %d\n", num2 > num1);
    
    // Character comparison
    char ch1 = 'A', ch2 = 'B', ch3 = 'A';
    printf("\nCharacter comparison:\n");
    printf("'%c' == '%c': %d\n", ch1, ch3, ch1 == ch3);
    printf("'%c' < '%c': %d (ASCII comparison)\n", ch1, ch2, ch1 < ch2);
    printf("'%c' > '%c': %d\n", ch2, ch1, ch2 > ch1);
    
    // Using relational operators in expressions
    printf("\n=== COMPLEX EXPRESSIONS ===\n");
    
    int score = 75;
    int passMark = 40;
    int excellentMark = 90;
    
    printf("Score: %d, Pass mark: %d, Excellent mark: %d\n", score, passMark, excellentMark);
    
    // Combining conditions (will be explained more in logical operators)
    int isPassed = score >= passMark;
    int isExcellent = score >= excellentMark;
    int needsImprovement = score < passMark;
    
    printf("Passed: %d\n", isPassed);
    printf("Excellent: %d\n", isExcellent);
    printf("Needs improvement: %d\n", needsImprovement);
    
    // Range checking
    int temperature = 25;
    printf("\nTemperature analysis (temp = %d°C):\n", temperature);
    printf("Freezing (temp <= 0): %d\n", temperature <= 0);
    printf("Comfortable (temp >= 20 AND temp <= 30): %d\n", 
           (temperature >= 20) && (temperature <= 30)); // Using logical AND
    printf("Hot (temp > 35): %d\n", temperature > 35);
    
    return 0;
}