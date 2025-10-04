/*
 * INPUT AND OUTPUT IN C
 * printf() - Output function
 * scanf() - Input function
 */

#include <stdio.h>

int main() {
    printf("=== INPUT AND OUTPUT IN C ===\n\n");
    
    /*
     * PRINTF() FUNCTION
     * Syntax: printf("format string", arguments...);
     * Format specifiers:
     * %d or %i - integer
     * %f - float
     * %lf - double
     * %c - character
     * %s - string
     * %x or %X - hexadecimal
     * %o - octal
     * %u - unsigned integer
     * %p - pointer address
     * %% - literal percent sign
     */
    
    printf("1. PRINTF() EXAMPLES:\n");
    
    int age = 25;
    float height = 5.9;
    double salary = 75000.50;
    char grade = 'A';
    char name[] = "John Doe";
    
    // Basic output
    printf("Name: %s\n", name);
    printf("Age: %d years\n", age);
    printf("Height: %.1f feet\n", height);
    printf("Salary: $%.2f\n", salary);
    printf("Grade: %c\n", grade);
    
    // Different number formats
    int number = 255;
    printf("\nNumber in different formats:\n");
    printf("Decimal: %d\n", number);
    printf("Hexadecimal (lowercase): %x\n", number);
    printf("Hexadecimal (uppercase): %X\n", number);
    printf("Octal: %o\n", number);
    
    // Field width and precision
    printf("\n2. FORMATTING OPTIONS:\n");
    printf("Right-aligned in 10 spaces: '%10d'\n", age);
    printf("Left-aligned in 10 spaces: '%-10d'\n", age);
    printf("Zero-padded: '%05d'\n", age);
    printf("Float with 2 decimals: %.2f\n", height);
    printf("Float with 4 decimals: %.4f\n", height);
    printf("Scientific notation: %e\n", salary);
    
    /*
     * SCANF() FUNCTION
     * Syntax: scanf("format string", &variable...);
     * Note: Use & (address operator) for variables (except arrays/strings)
     */
    
    printf("\n3. SCANF() INPUT EXAMPLES:\n");
    
    int userAge;
    float userHeight;
    char userGrade;
    char userName[50];
    
    printf("Enter your age: ");
    scanf("%d", &userAge);
    
    printf("Enter your height (in feet): ");
    scanf("%f", &userHeight);
    
    printf("Enter your grade (A-F): ");
    scanf(" %c", &userGrade);  // Note the space before %c to consume whitespace
    
    printf("Enter your name (no spaces): ");
    scanf("%s", userName);  // No & needed for arrays/strings
    
    printf("\nYou entered:\n");
    printf("Name: %s\n", userName);
    printf("Age: %d\n", userAge);
    printf("Height: %.1f\n", userHeight);
    printf("Grade: %c\n", userGrade);
    
    /*
     * ADVANCED INPUT/OUTPUT
     */
    printf("\n4. ADVANCED INPUT/OUTPUT:\n");
    
    // Multiple inputs in one scanf
    int day, month, year;
    printf("Enter date (DD MM YYYY): ");
    scanf("%d %d %d", &day, &month, &year);
    printf("Date entered: %02d/%02d/%d\n", day, month, year);
    
    // Reading strings with spaces using fgets
    char fullName[100];
    printf("Enter your full name: ");
    getchar();  // Consume the newline left by previous scanf
    fgets(fullName, sizeof(fullName), stdin);
    printf("Full name: %s", fullName);  // fgets includes newline
    
    /*
     * OTHER INPUT/OUTPUT FUNCTIONS
     */
    printf("\n5. OTHER I/O FUNCTIONS:\n");
    
    // getchar() and putchar()
    printf("Enter a single character: ");
    char ch = getchar();
    printf("You entered: ");
    putchar(ch);
    printf("\n");
    
    // puts() - outputs string with automatic newline
    puts("This is printed using puts()");
    
    /*
     * COMMON SCANF PITFALLS AND SOLUTIONS:
     */
    printf("\n6. SCANF TIPS:\n");
    printf("- Always use & with variables (except arrays)\n");
    printf("- Use space before %%c to consume whitespace\n");
    printf("- Check return value of scanf for error handling\n");
    printf("- Use fgets() for strings with spaces\n");
    printf("- Clear input buffer when needed\n");
    
    // Example of checking scanf return value
    int nums, result;
    printf("Enter two integers: ");
    result = scanf("%d %d", &nums, &day);  // Reusing 'day' variable
    if (result == 2) {
        printf("Successfully read 2 integers: %d and %d\n", nums, day);
    } else {
        printf("Error reading integers\n");
    }
    
    /*
     * ESCAPE SEQUENCES IN PRINTF
     */
    printf("\n7. ESCAPE SEQUENCES:\n");
    printf("Tab separated:\tColumn1\tColumn2\tColumn3\n");
    printf("Quote example: He said \"Hello World\"\n");
    printf("Backslash example: C:\\Programs\\MyApp\n");
    printf("New line example:\nThis is on a new line\n");
    
    return 0;
}