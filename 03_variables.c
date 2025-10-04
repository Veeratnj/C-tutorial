/*
 * VARIABLES IN C
 * A variable is a named storage location that can hold data
 */

#include <stdio.h>

int globalVar = 100;  // Global variable (accessible throughout the program)

int main() {
    /*
     * VARIABLE DECLARATION AND INITIALIZATION
     * Syntax: data_type variable_name = initial_value;
     */
    
    // Declaration only
    int num1;
    float price;
    char grade;
    
    // Declaration with initialization
    int num2 = 50;
    float discount = 12.5;
    char status = 'A';
    
    // Multiple variables of same type
    int x = 10, y = 20, z = 30;
    
    /*
     * VARIABLE SCOPE:
     * 1. Local variables - declared inside functions/blocks
     * 2. Global variables - declared outside all functions
     * 3. Static variables - retain value between function calls
     */
    
    printf("=== VARIABLES EXAMPLE ===\n");
    
    // Assigning values to declared variables
    num1 = 25;
    price = 99.99;
    grade = 'B';
    
    // Displaying values
    printf("Local Variables:\n");
    printf("num1 = %d\n", num1);
    printf("num2 = %d\n", num2);
    printf("price = %.2f\n", price);
    printf("discount = %.1f%%\n", discount);
    printf("grade = %c\n", grade);
    printf("status = %c\n", status);
    
    printf("\nMultiple variables: x=%d, y=%d, z=%d\n", x, y, z);
    printf("Global variable: globalVar = %d\n", globalVar);
    
    /*
     * VARIABLE NAMING CONVENTIONS:
     * 1. Use meaningful names (age, not a)
     * 2. Use camelCase or snake_case consistently
     * 3. Constants in UPPERCASE
     * 4. Avoid starting with underscore (reserved for system)
     */
    
    int studentAge = 20;        // camelCase
    int student_marks = 85;     // snake_case
    const int MAX_SIZE = 100;   // constant
    
    printf("\nNaming examples:\n");
    printf("Student Age: %d\n", studentAge);
    printf("Student Marks: %d\n", student_marks);
    printf("Maximum Size: %d\n", MAX_SIZE);
    
    return 0;
}