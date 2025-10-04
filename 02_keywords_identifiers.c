/*
 * KEYWORDS AND IDENTIFIERS IN C
 */

#include <stdio.h>

int main() {
    /*
     * C KEYWORDS (Reserved words - cannot be used as identifiers):
     * auto, break, case, char, const, continue, default, do,
     * double, else, enum, extern, float, for, goto, if,
     * int, long, register, return, short, signed, sizeof, static,
     * struct, switch, typedef, union, unsigned, void, volatile, while
     */
    
    /*
     * IDENTIFIERS - Names given to variables, functions, arrays, etc.
     * Rules for identifiers:
     * 1. Must start with letter (a-z, A-Z) or underscore (_)
     * 2. Can contain letters, digits (0-9), and underscores
     * 3. Case-sensitive (age and Age are different)
     * 4. Cannot be a keyword
     * 5. Maximum length is usually 31 characters
     */
    
    // Valid identifiers
    int age;
    int _count;
    int student1;
    int totalMarks;
    
    // Invalid identifiers (commented out to avoid errors)
    // int 2name;      // starts with digit
    // int int;        // keyword used
    // int first-name; // hyphen not allowed
    // int first name; // space not allowed
    
    printf("Keywords and Identifiers example\n");
    
    age = 25;
    _count = 100;
    student1 = 1;
    totalMarks = 95;
    
    printf("Age: %d\n", age);
    printf("Count: %d\n", _count);
    printf("Student ID: %d\n", student1);
    printf("Total Marks: %d\n", totalMarks);
    
    return 0;
}