/*
 * STRINGS IN C
 * Strings are arrays of characters terminated by null character '\0'
 * C provides library functions for string manipulation
 */

#include <stdio.h>
#include <string.h>  // For string library functions

int main() {
    printf("=== STRINGS IN C ===\n\n");
    
    /*
     * STRING DECLARATION AND INITIALIZATION:
     * char string_name[size];
     * char string_name[] = "string literal";
     * char string_name[size] = "string literal";
     * char *string_name = "string literal";
     */
    
    printf("1. STRING DECLARATION AND INITIALIZATION:\n");
    
    // Different ways to declare and initialize strings
    char str1[20];                          // Declaration only
    char str2[] = "Hello";                  // Size determined by string
    char str3[10] = "World";               // Explicit size
    char str4[15] = {'H', 'i', '\0'};      // Character array initialization
    char *str5 = "C Programming";          // String pointer
    
    // Manual string creation
    str1[0] = 'G';
    str1[1] = 'o';
    str1[2] = 'o';
    str1[3] = 'd';
    str1[4] = '\0';  // Important: null terminator
    
    printf("str1: \"%s\"\n", str1);
    printf("str2: \"%s\"\n", str2);
    printf("str3: \"%s\"\n", str3);
    printf("str4: \"%s\"\n", str4);
    printf("str5: \"%s\"\n", str5);
    printf("\n");
    
    printf("2. STRING INPUT AND OUTPUT:\n");
    
    char name[50];
    char city[30];
    
    // Using scanf (reads until whitespace)
    printf("Using scanf for single word input:\n");
    printf("Simulating input: \"John\"\n");
    // scanf("%s", name);  // Simulated
    strcpy(name, "John");  // For demonstration
    printf("Name entered: %s\n", name);
    
    // Using fgets (reads entire line including spaces)
    printf("\nUsing fgets for full line input:\n");
    printf("Simulating input: \"New York\"\n");
    // fgets(city, sizeof(city), stdin);  // Simulated
    strcpy(city, "New York");
    printf("City entered: %s\n", city);
    printf("\n");
    
    printf("3. STRING LIBRARY FUNCTIONS:\n");
    
    char source[] = "Hello World";
    char destination[50];
    char text1[] = "Programming";
    char text2[] = "Program";
    
    // strlen() - string length
    printf("strlen(\"%s\") = %zu\n", source, strlen(source));
    
    // strcpy() - string copy
    strcpy(destination, source);
    printf("strcpy result: \"%s\"\n", destination);
    
    // strcat() - string concatenation
    char greeting[50] = "Hello ";
    strcat(greeting, "World!");
    printf("strcat result: \"%s\"\n", greeting);
    
    // strcmp() - string comparison
    int cmp1 = strcmp(text1, text2);
    printf("strcmp(\"%s\", \"%s\") = %d\n", text1, text2, cmp1);
    
    int cmp2 = strcmp("apple", "apple");
    printf("strcmp(\"apple\", \"apple\") = %d\n", cmp2);
    
    int cmp3 = strcmp("apple", "banana");
    printf("strcmp(\"apple\", \"banana\") = %d\n", cmp3);
    printf("\n");
    
    printf("4. STRING MANIPULATION WITHOUT LIBRARY:\n");
    
    char testString[] = "Programming";
    
    // Manual string length calculation
    int length = 0;
    while (testString[length] != '\0') {
        length++;
    }
    printf("Manual length of \"%s\": %d\n", testString, length);
    
    // Manual string copy
    char copy[50];
    int i = 0;
    while (testString[i] != '\0') {
        copy[i] = testString[i];
        i++;
    }
    copy[i] = '\0';  // Don't forget null terminator
    printf("Manual copy result: \"%s\"\n", copy);
    
    // Manual string comparison
    char str_a[] = "Hello";
    char str_b[] = "Hello";
    int isEqual = 1;  // Assume equal
    
    i = 0;
    while (str_a[i] != '\0' && str_b[i] != '\0') {
        if (str_a[i] != str_b[i]) {
            isEqual = 0;
            break;
        }
        i++;
    }
    
    // Check if both strings ended at the same time
    if (str_a[i] != '\0' || str_b[i] != '\0') {
        isEqual = 0;
    }
    
    printf("Manual comparison \"%s\" vs \"%s\": %s\n", 
           str_a, str_b, isEqual ? "Equal" : "Not equal");
    printf("\n");
    
    printf("5. STRING PROCESSING:\n");
    
    char sentence[] = "The Quick Brown Fox Jumps";
    
    printf("Original: \"%s\"\n", sentence);
    
    // Count vowels
    int vowelCount = 0;
    for (int i = 0; sentence[i] != '\0'; i++) {
        char ch = sentence[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            vowelCount++;
        }
    }
    printf("Vowels: %d\n", vowelCount);
    
    // Count words (assuming words are separated by spaces)
    int wordCount = 0;
    int inWord = 0;
    
    for (int i = 0; sentence[i] != '\0'; i++) {
        if (sentence[i] != ' ') {
            if (!inWord) {
                wordCount++;
                inWord = 1;
            }
        } else {
            inWord = 0;
        }
    }
    printf("Words: %d\n", wordCount);
    
    // Convert to uppercase
    char uppercase[100];
    strcpy(uppercase, sentence);
    
    for (int i = 0; uppercase[i] != '\0'; i++) {
        if (uppercase[i] >= 'a' && uppercase[i] <= 'z') {
            uppercase[i] = uppercase[i] - 'a' + 'A';
        }
    }
    printf("Uppercase: \"%s\"\n", uppercase);
    
    // Reverse string
    char reversed[100];
    int len = strlen(sentence);
    
    for (int i = 0; i < len; i++) {
        reversed[i] = sentence[len - 1 - i];
    }
    reversed[len] = '\0';
    
    printf("Reversed: \"%s\"\n", reversed);
    printf("\n");
    
    printf("6. STRING ARRAYS:\n");
    
    // Array of strings
    char colors[][10] = {"Red", "Green", "Blue", "Yellow", "Orange"};
    int colorCount = sizeof(colors) / sizeof(colors[0]);
    
    printf("Colors array:\n");
    for (int i = 0; i < colorCount; i++) {
        printf("colors[%d]: \"%s\"\n", i, colors[i]);
    }
    
    // Array of string pointers
    char *fruits[] = {"Apple", "Banana", "Cherry", "Date"};
    int fruitCount = sizeof(fruits) / sizeof(fruits[0]);
    
    printf("\nFruits array:\n");
    for (int i = 0; i < fruitCount; i++) {
        printf("fruits[%d]: \"%s\"\n", i, fruits[i]);
    }
    printf("\n");
    
    printf("7. STRING SEARCHING:\n");
    
    char text[] = "Programming is fun and programming is useful";
    char searchWord[] = "programming";
    
    printf("Text: \"%s\"\n", text);
    printf("Searching for: \"%s\"\n", searchWord);
    
    // Case-sensitive search
    char *found = strstr(text, "Programming");
    if (found) {
        printf("\"Programming\" found at position: %ld\n", found - text);
    } else {
        printf("\"Programming\" not found\n");
    }
    
    // Manual case-insensitive search
    int foundCount = 0;
    int searchLen = strlen(searchWord);
    int textLen = strlen(text);
    
    for (int i = 0; i <= textLen - searchLen; i++) {
        int match = 1;
        
        for (int j = 0; j < searchLen; j++) {
            char textChar = text[i + j];
            char searchChar = searchWord[j];
            
            // Convert to lowercase for comparison
            if (textChar >= 'A' && textChar <= 'Z') {
                textChar = textChar - 'A' + 'a';
            }
            if (searchChar >= 'A' && searchChar <= 'Z') {
                searchChar = searchChar - 'A' + 'a';
            }
            
            if (textChar != searchChar) {
                match = 0;
                break;
            }
        }
        
        if (match) {
            printf("Match found at position %d\n", i);
            foundCount++;
        }
    }
    
    printf("Total matches (case-insensitive): %d\n", foundCount);
    printf("\n");
    
    printf("8. PRACTICAL STRING APPLICATIONS:\n");
    
    // Password strength checker
    char password[] = "MyPass123!";
    printf("Password: \"%s\"\n", password);
    
    int hasLower = 0, hasUpper = 0, hasDigit = 0, hasSpecial = 0;
    int passLength = strlen(password);
    
    for (int i = 0; i < passLength; i++) {
        char ch = password[i];
        
        if (ch >= 'a' && ch <= 'z') hasLower = 1;
        else if (ch >= 'A' && ch <= 'Z') hasUpper = 1;
        else if (ch >= '0' && ch <= '9') hasDigit = 1;
        else hasSpecial = 1;
    }
    
    printf("Password analysis:\n");
    printf("- Length: %d characters\n", passLength);
    printf("- Has lowercase: %s\n", hasLower ? "Yes" : "No");
    printf("- Has uppercase: %s\n", hasUpper ? "Yes" : "No");
    printf("- Has digits: %s\n", hasDigit ? "Yes" : "No");
    printf("- Has special chars: %s\n", hasSpecial ? "Yes" : "No");
    
    int strength = (passLength >= 8) + hasLower + hasUpper + hasDigit + hasSpecial;
    printf("Password strength: ");
    if (strength >= 4) printf("Strong\n");
    else if (strength >= 3) printf("Medium\n");
    else printf("Weak\n");
    
    // Email validation (basic)
    printf("\nEmail validation:\n");
    char email[] = "user@example.com";
    printf("Email: \"%s\"\n", email);
    
    int hasAt = 0, hasDot = 0, atPos = -1, dotPos = -1;
    
    for (int i = 0; email[i] != '\0'; i++) {
        if (email[i] == '@') {
            hasAt = 1;
            atPos = i;
        }
        if (email[i] == '.' && i > atPos) {
            hasDot = 1;
            dotPos = i;
        }
    }
    
    int isValid = hasAt && hasDot && atPos > 0 && dotPos > atPos + 1 && dotPos < strlen(email) - 1;
    printf("Email is %s\n", isValid ? "valid" : "invalid");
    
    printf("\n=== STRING CHARACTERISTICS ===\n");
    printf("1. Strings are null-terminated character arrays\n");
    printf("2. String literals are stored in read-only memory\n");
    printf("3. Always ensure sufficient space for null terminator\n");
    printf("4. Use string.h library functions for efficiency\n");
    printf("5. Be careful with buffer overflows in string operations\n");
    printf("6. strcmp returns: 0 (equal), <0 (first < second), >0 (first > second)\n");
    
    return 0;
}