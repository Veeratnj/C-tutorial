/*
 * CONSTANTS AND LITERALS IN C
 */

#include <stdio.h>

// Define constants using #define
#define PI 3.14159
#define MAX_STUDENTS 50
#define COMPANY_NAME "Tech Corp"

int main() {
    /*
     * CONSTANTS - Values that cannot be changed during program execution
     * 
     * Types of Constants:
     * 1. Literal Constants
     * 2. Symbolic Constants (using #define)
     * 3. const keyword
     */
    
    printf("=== CONSTANTS AND LITERALS ===\n\n");
    
    // Using const keyword
    const int DAYS_IN_WEEK = 7;
    const float GRAVITY = 9.8;
    const char GRADE_A = 'A';
    
    /*
     * LITERAL CONSTANTS:
     */
    
    // Integer Literals
    int decimal = 123;      // Decimal
    int octal = 0123;       // Octal (starts with 0)
    int hexadecimal = 0x123; // Hexadecimal (starts with 0x)
    
    // Floating-point Literals
    float f1 = 3.14;        // Normal form
    float f2 = 3.14f;       // With f suffix
    double d1 = 2.5e3;      // Scientific notation (2.5 × 10³)
    double d2 = 1.25E-2;    // Scientific notation (1.25 × 10⁻²)
    
    // Character Literals
    char ch1 = 'A';         // Single character
    char ch2 = '\n';        // Escape sequence (newline)
    char ch3 = '\t';        // Escape sequence (tab)
    char ch4 = '\\';        // Escape sequence (backslash)
    char ch5 = '\"';        // Escape sequence (double quote)
    
    // String Literals
    char str1[] = "Hello World";
    char str2[] = "Line 1\nLine 2";
    
    printf("1. SYMBOLIC CONSTANTS (#define):\n");
    printf("PI = %.5f\n", PI);
    printf("MAX_STUDENTS = %d\n", MAX_STUDENTS);
    printf("COMPANY_NAME = %s\n", COMPANY_NAME);
    
    printf("\n2. CONST KEYWORD:\n");
    printf("DAYS_IN_WEEK = %d\n", DAYS_IN_WEEK);
    printf("GRAVITY = %.1f m/s²\n", GRAVITY);
    printf("GRADE_A = %c\n", GRADE_A);
    
    printf("\n3. INTEGER LITERALS:\n");
    printf("Decimal: %d\n", decimal);
    printf("Octal: %d (0123 in octal)\n", octal);
    printf("Hexadecimal: %d (0x123 in hex)\n", hexadecimal);
    
    printf("\n4. FLOATING-POINT LITERALS:\n");
    printf("f1 = %.2f\n", f1);
    printf("f2 = %.2f\n", f2);
    printf("d1 = %.1f (2.5e3)\n", d1);
    printf("d2 = %.4f (1.25E-2)\n", d2);
    
    printf("\n5. CHARACTER LITERALS:\n");
    printf("ch1 = %c\n", ch1);
    printf("Newline: %c (ASCII: %d)\n", ch2, ch2);
    printf("Tab: %c (ASCII: %d)\n", ch3, ch3);
    printf("Backslash: %c (ASCII: %d)\n", ch4, ch4);
    printf("Double quote: %c (ASCII: %d)\n", ch5, ch5);
    
    printf("\n6. STRING LITERALS:\n");
    printf("str1: %s\n", str1);
    printf("str2: %s\n", str2);
    
    /*
     * COMMON ESCAPE SEQUENCES:
     * \n - Newline
     * \t - Tab
     * \\ - Backslash
     * \" - Double quote
     * \' - Single quote
     * \0 - Null character
     * \a - Alert (bell)
     * \b - Backspace
     * \r - Carriage return
     * \v - Vertical tab
     */
    
    printf("\n7. ESCAPE SEQUENCES:\n");
    printf("Alert sound: \a\n");
    printf("Backspace example: ABC\b\bXY\n");
    printf("Carriage return example: Hello\rWorld\n");
    
    // Attempting to modify constants will cause compilation error
    // PI = 3.14;           // Error: cannot modify #define constant
    // DAYS_IN_WEEK = 8;    // Error: cannot modify const variable
    
    return 0;
}