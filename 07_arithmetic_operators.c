/*
 * ARITHMETIC OPERATORS IN C
 * +, -, *, /, % (modulo)
 */

#include <stdio.h>

int main() {
    printf("=== ARITHMETIC OPERATORS ===\n\n");
    
    int a = 15, b = 4;
    float x = 15.5, y = 4.2;
    
    printf("Integer Operations (a = %d, b = %d):\n", a, b);
    
    // Basic arithmetic operations
    printf("Addition: %d + %d = %d\n", a, b, a + b);
    printf("Subtraction: %d - %d = %d\n", a, b, a - b);
    printf("Multiplication: %d * %d = %d\n", a, b, a * b);
    printf("Division: %d / %d = %d (integer division)\n", a, b, a / b);
    printf("Modulo: %d %% %d = %d (remainder)\n", a, b, a % b);
    
    printf("\nFloat Operations (x = %.1f, y = %.1f):\n", x, y);
    printf("Addition: %.1f + %.1f = %.2f\n", x, y, x + y);
    printf("Subtraction: %.1f - %.1f = %.2f\n", x, y, x - y);
    printf("Multiplication: %.1f * %.1f = %.2f\n", x, y, x * y);
    printf("Division: %.1f / %.1f = %.2f\n", x, y, x / y);
    // Note: Modulo operator (%) cannot be used with floating-point numbers
    
    // Mixed operations (integer and float)
    printf("\nMixed Operations:\n");
    printf("Integer / Float: %d / %.1f = %.2f\n", a, y, a / y);
    printf("Float / Integer: %.1f / %d = %.2f\n", x, b, x / b);
    
    // Operator precedence
    printf("\n=== OPERATOR PRECEDENCE ===\n");
    int result1 = a + b * 2;        // * has higher precedence than +
    int result2 = (a + b) * 2;      // Parentheses override precedence
    
    printf("Without parentheses: %d + %d * 2 = %d\n", a, b, result1);
    printf("With parentheses: (%d + %d) * 2 = %d\n", a, b, result2);
    
    // Practical examples
    printf("\n=== PRACTICAL EXAMPLES ===\n");
    
    // Calculate area and perimeter of rectangle
    int length = 10, width = 6;
    int area = length * width;
    int perimeter = 2 * (length + width);
    
    printf("Rectangle (length=%d, width=%d):\n", length, width);
    printf("Area = %d * %d = %d\n", length, width, area);
    printf("Perimeter = 2 * (%d + %d) = %d\n", length, width, perimeter);
    
    // Temperature conversion
    float celsius = 25.0;
    float fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
    
    printf("\nTemperature Conversion:\n");
    printf("%.1f°C = %.1f°F\n", celsius, fahrenheit);
    
    // Calculate average
    int num1 = 85, num2 = 92, num3 = 78;
    float average = (num1 + num2 + num3) / 3.0;  // 3.0 to get float result
    
    printf("\nAverage Calculation:\n");
    printf("Numbers: %d, %d, %d\n", num1, num2, num3);
    printf("Average = (%d + %d + %d) / 3.0 = %.2f\n", num1, num2, num3, average);
    
    // Working with modulo operator
    printf("\n=== MODULO OPERATOR USES ===\n");
    
    int number = 17;
    printf("Number: %d\n", number);
    printf("Is %d even? %s\n", number, (number % 2 == 0) ? "Yes" : "No");
    printf("Is %d odd? %s\n", number, (number % 2 == 1) ? "Yes" : "No");
    
    // Finding last digit
    printf("Last digit of %d: %d\n", number, number % 10);
    
    // Check divisibility
    printf("Is %d divisible by 3? %s\n", number, (number % 3 == 0) ? "Yes" : "No");
    printf("Is %d divisible by 5? %s\n", number, (number % 5 == 0) ? "Yes" : "No");
    
    return 0;
}