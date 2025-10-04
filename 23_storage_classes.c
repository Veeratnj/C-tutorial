/*
 * STORAGE CLASSES IN C
 * auto, static, extern, register
 * Determine scope, lifetime, and storage location of variables
 */

#include <stdio.h>

// Global variables (extern by default)
int globalVar = 100;
extern int externalVar;  // Declaration of variable defined in another file

// Function prototypes
void demonstrateAuto();
void demonstrateStatic();
void demonstrateRegister();

int main() {
    printf("=== STORAGE CLASSES IN C ===\n\n");
    
    /*
     * STORAGE CLASSES:
     * 1. auto     - Local variables (default for local variables)
     * 2. static   - Retains value between function calls
     * 3. extern   - Global variables, accessible across files
     * 4. register - Suggests storing in CPU register for fast access
     */
    
    printf("1. AUTO STORAGE CLASS:\n");
    printf("Default for local variables, automatically destroyed when out of scope\n\n");
    
    demonstrateAuto();
    printf("Calling demonstrateAuto() again:\n");
    demonstrateAuto();
    printf("\n");
    
    printf("2. STATIC STORAGE CLASS:\n");
    printf("Retains value between function calls, initialized only once\n\n");
    
    for (int i = 1; i <= 3; i++) {
        printf("Call %d: ", i);
        demonstrateStatic();
    }
    printf("\n");
    
    printf("3. EXTERN STORAGE CLASS:\n");
    printf("Global variables accessible across multiple files\n\n");
    
    printf("Global variable (globalVar): %d\n", globalVar);
    
    // Modifying global variable
    globalVar = 200;
    printf("After modification: %d\n", globalVar);
    
    // Note: externalVar would be defined in another file
    // printf("External variable: %d\n", externalVar);  // Uncomment if external file exists
    printf("External variables are declared with 'extern' keyword\n");
    printf("They must be defined in another source file\n\n");
    
    printf("4. REGISTER STORAGE CLASS:\n");
    printf("Suggests compiler to store variable in CPU register\n\n");
    
    demonstrateRegister();
    
    printf("5. SCOPE AND LIFETIME DEMONSTRATION:\n\n");
    
    // Block scope
    printf("Block scope example:\n");
    int outerVar = 10;
    printf("Outer block - outerVar: %d\n", outerVar);
    
    {
        // Inner block
        auto int innerVar = 20;  // auto is optional for local variables
        int anotherVar = 30;     // auto is implicit
        
        printf("Inner block - innerVar: %d, anotherVar: %d\n", innerVar, anotherVar);
        printf("Inner block can access outer variable: %d\n", outerVar);
        
        // innerVar and anotherVar are destroyed when leaving this block
    }
    
    printf("Back to outer block - outerVar: %d\n", outerVar);
    // printf("innerVar: %d\n", innerVar);  // Error: innerVar not accessible here
    printf("\n");
    
    printf("6. STATIC VARIABLES IN DIFFERENT CONTEXTS:\n\n");
    
    // Static local variable vs auto local variable
    for (int i = 1; i <= 3; i++) {
        printf("Iteration %d:\n", i);
        
        // Auto variable (reinitialized each time)
        auto int autoVar = 0;
        autoVar++;
        printf("  Auto variable: %d\n", autoVar);
        
        // Static variable (retains value)
        static int staticVar = 0;
        staticVar++;
        printf("  Static variable: %d\n", staticVar);
    }
    
    return 0;
}

void demonstrateAuto() {
    // auto keyword is optional for local variables
    auto int autoVar = 5;  // Explicitly using auto
    int normalVar = 10;    // Implicitly auto
    
    printf("Auto variables: autoVar = %d, normalVar = %d\n", autoVar, normalVar);
    
    // Modify the variables
    autoVar += 5;
    normalVar += 5;
    
    printf("After modification: autoVar = %d, normalVar = %d\n", autoVar, normalVar);
    printf("These values are lost when function ends\n");
}

void demonstrateStatic() {
    // Static variable - initialized only once
    static int staticCounter = 0;  // Initialized only on first call
    
    // Auto variable - initialized every call
    auto int autoCounter = 0;
    
    staticCounter++;
    autoCounter++;
    
    printf("Static counter: %d, Auto counter: %d\n", staticCounter, autoCounter);
}

void demonstrateRegister() {
    // Suggest storing in register for fast access
    register int i;
    register int sum = 0;
    
    printf("Using register variables for loop calculation:\n");
    
    // Fast loop using register variables
    for (i = 1; i <= 1000; i++) {
        sum += i;
    }
    
    printf("Sum of numbers 1 to 1000: %d\n", sum);
    printf("Note: Modern compilers often ignore register suggestions\n");
    printf("and optimize automatically\n");
    
    // Note: Cannot take address of register variable
    // printf("Address of register variable: %p\n", &i);  // This would cause error
}