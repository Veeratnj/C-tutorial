/*
 * DATA TYPES IN C
 */

#include <stdio.h>
#include <limits.h>  // For size limits of data types
#include <float.h>   // For floating-point limits

int main() {
    printf("=== DATA TYPES IN C ===\n\n");
    
    /*
     * BASIC DATA TYPES:
     * 1. int    - Integer numbers
     * 2. float  - Single-precision floating-point
     * 3. double - Double-precision floating-point  
     * 4. char   - Character/Small integer
     */
    
    // INTEGER DATA TYPES
    printf("1. INTEGER DATA TYPES:\n");
    
    int normalInt = 42;
    short shortInt = 32000;
    long longInt = 1000000L;
    long long veryLongInt = 9223372036854775807LL;
    
    // Signed and unsigned variations
    unsigned int unsignedInt = 4000000000U;
    signed int signedInt = -2000000;
    
    printf("int: %d (size: %zu bytes)\n", normalInt, sizeof(int));
    printf("short: %d (size: %zu bytes)\n", shortInt, sizeof(short));
    printf("long: %ld (size: %zu bytes)\n", longInt, sizeof(long));
    printf("long long: %lld (size: %zu bytes)\n", veryLongInt, sizeof(long long));
    printf("unsigned int: %u (size: %zu bytes)\n", unsignedInt, sizeof(unsigned int));
    printf("signed int: %d (size: %zu bytes)\n", signedInt, sizeof(signed int));
    
    // FLOATING-POINT DATA TYPES
    printf("\n2. FLOATING-POINT DATA TYPES:\n");
    
    float singleFloat = 3.14159f;
    double doubleFloat = 2.718281828459045;
    long double extendedFloat = 1.41421356237309504880L;
    
    printf("float: %.6f (size: %zu bytes)\n", singleFloat, sizeof(float));
    printf("double: %.15lf (size: %zu bytes)\n", doubleFloat, sizeof(double));
    printf("long double: %.18Lf (size: %zu bytes)\n", extendedFloat, sizeof(long double));
    
    // CHARACTER DATA TYPE
    printf("\n3. CHARACTER DATA TYPE:\n");
    
    char singleChar = 'A';
    char digitChar = '5';
    char specialChar = '@';
    unsigned char unsignedChar = 255;
    signed char signedChar = -128;
    
    printf("char: %c (ASCII: %d, size: %zu byte)\n", singleChar, singleChar, sizeof(char));
    printf("digit char: %c (ASCII: %d)\n", digitChar, digitChar);
    printf("special char: %c (ASCII: %d)\n", specialChar, specialChar);
    printf("unsigned char: %u (size: %zu byte)\n", unsignedChar, sizeof(unsigned char));
    printf("signed char: %d (size: %zu byte)\n", signedChar, sizeof(signed char));
    
    // DERIVED DATA TYPES (Examples)
    printf("\n4. DERIVED DATA TYPES:\n");
    
    // Arrays
    int intArray[5] = {1, 2, 3, 4, 5};
    char charArray[] = "Hello";
    
    // Pointers
    int *intPointer = &normalInt;
    char *charPointer = &singleChar;
    
    printf("int array[5]: size = %zu bytes\n", sizeof(intArray));
    printf("char array: \"%s\" (size: %zu bytes)\n", charArray, sizeof(charArray));
    printf("int pointer: %p (size: %zu bytes)\n", (void*)intPointer, sizeof(intPointer));
    printf("char pointer: %p (size: %zu bytes)\n", (void*)charPointer, sizeof(charPointer));
    
    // SIZE AND RANGE INFORMATION
    printf("\n5. SIZE AND RANGE INFORMATION:\n");
    
    printf("char: %zu bytes, range: %d to %d\n", sizeof(char), CHAR_MIN, CHAR_MAX);
    printf("unsigned char: %zu bytes, range: 0 to %d\n", sizeof(unsigned char), UCHAR_MAX);
    printf("short: %zu bytes, range: %d to %d\n", sizeof(short), SHRT_MIN, SHRT_MAX);
    printf("int: %zu bytes, range: %d to %d\n", sizeof(int), INT_MIN, INT_MAX);
    printf("long: %zu bytes, range: %ld to %ld\n", sizeof(long), LONG_MIN, LONG_MAX);
    printf("long long: %zu bytes, range: %lld to %lld\n", sizeof(long long), LLONG_MIN, LLONG_MAX);
    
    printf("float: %zu bytes, range: %E to %E\n", sizeof(float), FLT_MIN, FLT_MAX);
    printf("double: %zu bytes, range: %E to %E\n", sizeof(double), DBL_MIN, DBL_MAX);
    
    // TYPE CASTING EXAMPLES
    printf("\n6. TYPE CASTING:\n");
    
    int intValue = 65;
    float floatValue = 3.14159;
    char charValue = 'Z';
    
    // Implicit casting
    float result1 = intValue + floatValue;  // int promoted to float
    
    // Explicit casting
    int result2 = (int)floatValue;          // float to int (truncation)
    char result3 = (char)intValue;          // int to char
    int result4 = (int)charValue;           // char to int (ASCII value)
    
    printf("Implicit casting: %d + %.5f = %.5f\n", intValue, floatValue, result1);
    printf("Explicit casting: (int)%.5f = %d\n", floatValue, result2);
    printf("int to char: (char)%d = '%c'\n", intValue, result3);
    printf("char to int: (int)'%c' = %d\n", charValue, result4);
    
    /*
     * VOID DATA TYPE:
     * - Represents "no value"
     * - Used with functions that don't return a value
     * - Used with pointers to represent "pointer to any type"
     */
    printf("\n7. VOID DATA TYPE:\n");
    printf("void has no size (cannot create void variables)\n");
    printf("Used for: void functions, void pointers\n");
    
    void *voidPtr = &normalInt;  // void pointer can point to any type
    printf("void pointer: %p\n", voidPtr);
    
    return 0;
}