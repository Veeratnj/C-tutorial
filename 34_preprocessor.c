/*
 * PREPROCESSOR DIRECTIVES IN C
 * #include, #define, #ifdef, #ifndef, #if, #else, #elif, #endif
 * Macros, conditional compilation, and code generation
 */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>

// Macro definitions
#define PI 3.14159265359
#define MAX_SIZE 100
#define SQUARE(x) ((x) * (x))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

// Function-like macros
#define PRINT_VAR(var) printf(#var " = %d\n", var)
#define CONCAT(a, b) a ## b
#define TO_STRING(x) #x

// Conditional compilation
#define DEBUG_MODE 1
#define VERSION 2

#if VERSION == 1
    #define FEATURE_X "Basic Feature"
#elif VERSION == 2
    #define FEATURE_X "Advanced Feature"
#else
    #define FEATURE_X "Unknown Feature"
#endif

// Compiler-specific code
#ifdef _WIN32
    #define OS_TYPE "Windows"
#elif defined(__linux__)
    #define OS_TYPE "Linux"
#elif defined(__APPLE__)
    #define OS_TYPE "macOS"
#else
    #define OS_TYPE "Unknown OS"
#endif

// Debug macros
#if DEBUG_MODE
    #define DEBUG_PRINT(fmt, ...) printf("DEBUG: " fmt "\n", ##__VA_ARGS__)
#else
    #define DEBUG_PRINT(fmt, ...) // Empty in release mode
#endif

int main() {
    printf("=== PREPROCESSOR DIRECTIVES ===\n\n");
    
    /*
     * PREPROCESSOR DIRECTIVES:
     * #include - Include header files
     * #define  - Define macros and constants
     * #undef   - Undefine macros
     * #ifdef   - If defined
     * #ifndef  - If not defined
     * #if      - If condition
     * #else    - Else clause
     * #elif    - Else if
     * #endif   - End if
     * #error   - Generate compilation error
     * #pragma  - Compiler-specific directives
     */
    
    printf("1. SIMPLE MACROS (#define):\n");
    
    // Using defined constants
    printf("PI = %.10f\n", PI);
    printf("MAX_SIZE = %d\n", MAX_SIZE);
    
    // Calculate circle area
    double radius = 5.0;
    double area = PI * radius * radius;
    printf("Circle area (radius %.1f): %.2f\n", radius, area);
    printf("\n");
    
    printf("2. FUNCTION-LIKE MACROS:\n");
    
    int num1 = 5, num2 = 3;
    
    printf("SQUARE(%d) = %d\n", num1, SQUARE(num1));
    printf("MAX(%d, %d) = %d\n", num1, num2, MAX(num1, num2));
    printf("MIN(%d, %d) = %d\n", num1, num2, MIN(num1, num2));
    
    // Demonstrate macro expansion (be careful!)
    int x = 5;
    printf("SQUARE(x++) = %d, x is now %d\n", SQUARE(x++), x);
    // Note: x++ is expanded twice in the macro!
    
    printf("Safe usage: x = %d\n", x);
    int temp = x++;
    printf("SQUARE(temp) = %d, x is now %d\n", SQUARE(temp), x);
    printf("\n");
    
    printf("3. STRINGIFICATION AND CONCATENATION:\n");
    
    // Stringification operator (#)
    int age = 25;
    int height = 175;
    
    PRINT_VAR(age);
    PRINT_VAR(height);
    
    // Token concatenation operator (##)
    int var1 = 10;
    int var2 = 20;
    printf("Concatenated variable CONCAT(var, 1) = %d\n", CONCAT(var, 1));
    printf("Concatenated variable CONCAT(var, 2) = %d\n", CONCAT(var, 2));
    
    // Convert to string
    printf("TO_STRING(Hello World) = %s\n", TO_STRING(Hello World));
    printf("TO_STRING(123 + 456) = %s\n", TO_STRING(123 + 456));
    printf("\n");
    
    printf("4. CONDITIONAL COMPILATION:\n");
    
    printf("Current version: %d\n", VERSION);
    printf("Feature available: %s\n", FEATURE_X);
    printf("Operating System: %s\n", OS_TYPE);
    
    // Debug mode demonstration
    DEBUG_PRINT("This is a debug message");
    DEBUG_PRINT("Debug value: %d", 42);
    DEBUG_PRINT("Multiple values: %d, %s, %.2f", 100, "test", 3.14);
    
#if DEBUG_MODE
    printf("Debug mode is ON\n");
#else
    printf("Debug mode is OFF\n");
#endif
    printf("\n");
    
    printf("5. PREDEFINED MACROS:\n");
    
    printf("Current file: %s\n", __FILE__);
    printf("Current line: %d\n", __LINE__);
    printf("Compilation date: %s\n", __DATE__);
    printf("Compilation time: %s\n", __TIME__);
    printf("Function name: %s\n", __func__);
    
#ifdef __STDC__
    printf("Standard C compliant compiler\n");
#endif
    
#ifdef __STDC_VERSION__
    printf("C standard version: %ld\n", __STDC_VERSION__);
#endif
    printf("\n");
    
    printf("6. ADVANCED MACRO TECHNIQUES:\n");
    
    // Multi-line macros
#define SWAP(type, a, b) do { \
    type temp = (a); \
    (a) = (b); \
    (b) = temp; \
} while(0)
    
    int a = 10, b = 20;
    printf("Before swap: a = %d, b = %d\n", a, b);
    SWAP(int, a, b);
    printf("After swap: a = %d, b = %d\n", a, b);
    
    // Variadic macros
#define PRINT_ARGS(...) printf("Arguments: " #__VA_ARGS__ "\n")
#define DEBUG_FUNC(func, ...) do { \
    printf("Calling " #func " with args: "); \
    printf(#__VA_ARGS__); \
    printf("\n"); \
    func(__VA_ARGS__); \
} while(0)
    
    PRINT_ARGS(1, 2, 3, "hello");
    PRINT_ARGS(x, y, z);
    
    // Macro for array size
#define ARRAY_SIZE(arr) (sizeof(arr) / sizeof((arr)[0]))
    
    int numbers[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    printf("Array size: %zu\n", ARRAY_SIZE(numbers));
    printf("\n");
    
    printf("7. CONDITIONAL COMPILATION EXAMPLES:\n");
    
    // Feature flags
#define FEATURE_LOGGING 1
#define FEATURE_ENCRYPTION 0
#define FEATURE_COMPRESSION 1
    
#if FEATURE_LOGGING
    printf("Logging feature: ENABLED\n");
#else
    printf("Logging feature: DISABLED\n");
#endif
    
#if FEATURE_ENCRYPTION
    printf("Encryption feature: ENABLED\n");
#else
    printf("Encryption feature: DISABLED\n");
#endif
    
#if FEATURE_COMPRESSION
    printf("Compression feature: ENABLED\n");
#else
    printf("Compression feature: DISABLED\n");
#endif
    
    // Platform-specific code
#ifdef _WIN32
    printf("Windows-specific code would go here\n");
#elif defined(__linux__)
    printf("Linux-specific code would go here\n");
#endif
    
    // Debug vs Release builds
#ifdef DEBUG
    printf("This is a DEBUG build\n");
    printf("Extra debugging information available\n");
#else
    printf("This is a RELEASE build\n");
    printf("Optimized for performance\n");
#endif
    printf("\n");
    
    printf("8. HEADER GUARDS SIMULATION:\n");
    
    // Simulating header guard pattern
    printf("Header guards prevent multiple inclusion:\n");
    printf("#ifndef MYHEADER_H\n");
    printf("#define MYHEADER_H\n");
    printf("// Header content here\n");
    printf("#endif // MYHEADER_H\n");
    
    // Modern alternative
    printf("\nModern alternative:\n");
    printf("#pragma once\n");
    printf("// Header content here\n");
    printf("\n");
    
    printf("9. MACRO PITFALLS AND SOLUTIONS:\n");
    
    // Pitfall 1: Side effects
    printf("Pitfall 1 - Side effects:\n");
    x = 5;
    printf("Original x: %d\n", x);
    
    // Bad macro (evaluates argument multiple times)
#define BAD_MAX(a, b) ((a) > (b) ? (a) : (b))
    
    // This increments x twice!
    int result_bad = BAD_MAX(x++, 10);
    printf("After BAD_MAX(x++, 10): result = %d, x = %d\n", result_bad, x);
    
    // Better approach using statement expression (GCC extension)
#define SAFE_MAX(a, b) ({ \
    __typeof__(a) _a = (a); \
    __typeof__(b) _b = (b); \
    _a > _b ? _a : _b; \
})
    
    x = 5;
    // This only increments x once
    // int result_safe = SAFE_MAX(x++, 10);  // Uncomment if using GCC
    printf("Safe macro approach evaluates arguments only once\n");
    
    // Pitfall 2: Operator precedence
    printf("\nPitfall 2 - Operator precedence:\n");
    
#define BAD_MULTIPLY(x) x * x
#define GOOD_MULTIPLY(x) ((x) * (x))
    
    int val = 3;
    printf("BAD_MULTIPLY(val + 1) = %d (should be 16, but gets %d)\n", 
           16, BAD_MULTIPLY(val + 1));  // Expands to val + 1 * val + 1 = 3 + 1 * 3 + 1 = 7
    printf("GOOD_MULTIPLY(val + 1) = %d\n", GOOD_MULTIPLY(val + 1));
    printf("\n");
    
    printf("10. USEFUL MACRO PATTERNS:\n");
    
    // Assert macro
#define ASSERT(condition) do { \
    if (!(condition)) { \
        printf("Assertion failed: %s, file %s, line %d\n", \
               #condition, __FILE__, __LINE__); \
        exit(1); \
    } \
} while(0)
    
    int test_val = 42;
    ASSERT(test_val > 0);  // This passes
    printf("Assertion passed for test_val > 0\n");
    
    // ASSERT(test_val < 0);  // This would fail and exit
    
    // Timing macro
#define TIME_FUNCTION(func_call) do { \
    clock_t start = clock(); \
    func_call; \
    clock_t end = clock(); \
    printf("Function took %.6f seconds\n", \
           ((double)(end - start)) / CLOCKS_PER_SEC); \
} while(0)
    
    // Example: Time a simple calculation
    TIME_FUNCTION({
        volatile int sum = 0;
        for (int i = 0; i < 1000000; i++) {
            sum += i;
        }
    });
    
    printf("\n=== PREPROCESSOR BEST PRACTICES ===\n");
    printf("1. Use ALL_CAPS for macro names\n");
    printf("2. Wrap multi-token replacements in parentheses\n");
    printf("3. Wrap macro parameters in parentheses\n");
    printf("4. Use do-while(0) for multi-statement macros\n");
    printf("5. Be careful with side effects in function-like macros\n");
    printf("6. Use const variables instead of #define when possible\n");
    printf("7. Document complex macros thoroughly\n");
    printf("8. Use header guards or #pragma once\n");
    printf("9. Avoid using macros for simple constants in C99+\n");
    
    return 0;
}