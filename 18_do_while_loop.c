/*
 * DO-WHILE LOOP IN C
 * Syntax: do { statements; } while (condition);
 * Execute at least once, then check condition
 */

#include <stdio.h>

int main() {
    printf("=== DO-WHILE LOOP ===\n\n");
    
    /*
     * DO-WHILE LOOP STRUCTURE:
     * do {
     *     // statements to execute
     *     // update condition variable
     * } while (condition);
     * 
     * Key difference: Condition is checked AFTER execution
     * Guarantees at least one execution
     */
    
    printf("1. BASIC DO-WHILE LOOP:\n");
    
    // Simple counting
    printf("Counting from 1 to 5:\n");
    int i = 1;
    do {
        printf("%d ", i);
        i++;
    } while (i <= 5);
    printf("\n\n");
    
    printf("2. DO-WHILE vs WHILE COMPARISON:\n");
    
    // Case where condition is initially false
    printf("When initial condition is false:\n");
    
    int x = 10;
    printf("Using WHILE loop (x = %d, condition: x < 5):\n", x);
    while (x < 5) {
        printf("This will not print\n");
        x++;
    }
    printf("While loop executed 0 times\n");
    
    x = 10;  // Reset
    printf("\nUsing DO-WHILE loop (x = %d, condition: x < 5):\n", x);
    do {
        printf("This will print once: x = %d\n", x);
        x++;
    } while (x < 5);
    printf("Do-while loop executed 1 time\n\n");
    
    printf("3. MENU-DRIVEN PROGRAMS:\n");
    
    // Perfect use case for do-while: menus
    int choice;
    int menuChoices[] = {1, 2, 5, 4};  // Simulated user input
    int choiceIndex = 0;
    
    do {
        printf("\n--- Student Management System ---\n");
        printf("1. Add Student\n");
        printf("2. View Students\n");
        printf("3. Delete Student\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        
        choice = menuChoices[choiceIndex++];
        printf("%d\n", choice);
        
        switch (choice) {
            case 1:
                printf("Student added successfully!\n");
                break;
            case 2:
                printf("Displaying all students...\n");
                break;
            case 3:
                printf("Student deleted successfully!\n");
                break;
            case 4:
                printf("Exiting system. Goodbye!\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
        
        if (choiceIndex >= 4) break;  // Prevent infinite loop in demo
        
    } while (choice != 4);
    printf("\n");
    
    printf("4. INPUT VALIDATION:\n");
    
    // Password validation that must run at least once
    char correctPassword[] = "secret";
    char passwords[][20] = {"wrong1", "wrong2", "secret"};
    int passwordIndex = 0;
    char enteredPassword[20];
    int attempts = 0;
    
    printf("Password validation (must attempt at least once):\n");
    do {
        attempts++;
        strcpy(enteredPassword, passwords[passwordIndex++]);
        printf("Attempt %d - Enter password: %s\n", attempts, enteredPassword);
        
        if (strcmp(enteredPassword, correctPassword) == 0) {
            printf("Password correct! Access granted.\n");
            break;
        } else {
            printf("Incorrect password. Try again.\n");
        }
        
        if (passwordIndex >= 3) break;  // Prevent infinite loop in demo
        
    } while (attempts < 3);
    
    if (attempts >= 3 && strcmp(enteredPassword, correctPassword) != 0) {
        printf("Maximum attempts reached. Access denied.\n");
    }
    printf("\n");
    
    printf("5. MATHEMATICAL CALCULATIONS:\n");
    
    // Number guessing game
    printf("Number guessing game (1-10):\n");
    int secretNumber = 7;
    int guesses[] = {3, 9, 7};  // Simulated guesses
    int guessIndex = 0;
    int guess;
    int attemptCount = 0;
    
    do {
        attemptCount++;
        guess = guesses[guessIndex++];
        printf("Attempt %d - Your guess: %d\n", attemptCount, guess);
        
        if (guess == secretNumber) {
            printf("Congratulations! You guessed it in %d attempts!\n", attemptCount);
        } else if (guess < secretNumber) {
            printf("Too low! Try again.\n");
        } else {
            printf("Too high! Try again.\n");
        }
        
        if (guessIndex >= 3) break;  // Prevent infinite loop in demo
        
    } while (guess != secretNumber && attemptCount < 5);
    
    if (guess != secretNumber) {
        printf("Game over! The number was %d\n", secretNumber);
    }
    printf("\n");
    
    // Sum calculation with validation
    printf("6. SUM CALCULATION WITH VALIDATION:\n");
    
    int numbers[] = {10, -5, 20, 0};  // Simulated input, 0 to stop
    int numIndex = 0;
    int sum = 0;
    int number;
    
    printf("Enter positive numbers (0 to stop):\n");
    do {
        number = numbers[numIndex++];
        printf("Enter number: %d\n", number);
        
        if (number > 0) {
            sum += number;
            printf("Added to sum. Current sum: %d\n", sum);
        } else if (number < 0) {
            printf("Negative numbers not allowed. Try again.\n");
        }
        
        if (numIndex >= 4) break;  // Prevent infinite loop in demo
        
    } while (number != 0);
    
    printf("Final sum of positive numbers: %d\n\n", sum);
    
    printf("7. PATTERN PRINTING:\n");
    
    // Decreasing pattern
    printf("Decreasing star pattern:\n");
    int rows = 4;
    int currentRow = rows;
    
    do {
        int stars = currentRow;
        do {
            printf("* ");
            stars--;
        } while (stars > 0);
        printf("\n");
        currentRow--;
    } while (currentRow > 0);
    
    // Number pyramid
    printf("\nNumber pyramid:\n");
    int level = 1;
    do {
        int spaces = 4 - level;
        do {
            printf(" ");
            spaces--;
        } while (spaces > 0);
        
        int nums = level;
        do {
            printf("%d ", level);
            nums--;
        } while (nums > 0);
        
        printf("\n");
        level++;
    } while (level <= 4);
    printf("\n");
    
    printf("8. ARRAY PROCESSING:\n");
    
    // Process array elements
    int arr[] = {5, 10, 15, 20, 25};
    int size = sizeof(arr) / sizeof(arr[0]);
    int index = 0;
    int total = 0;
    
    printf("Array elements: ");
    do {
        printf("%d ", arr[index]);
        total += arr[index];
        index++;
    } while (index < size);
    
    printf("\nSum of all elements: %d\n", total);
    
    // Find maximum element
    index = 0;
    int max = arr[0];
    do {
        if (arr[index] > max) {
            max = arr[index];
        }
        index++;
    } while (index < size);
    
    printf("Maximum element: %d\n\n", max);
    
    printf("9. DIGIT OPERATIONS:\n");
    
    // Reverse a number
    int original = 12345;
    int reversed = 0;
    int temp = original;
    
    printf("Original number: %d\n", original);
    printf("Reversing digits: ");
    
    do {
        int digit = temp % 10;
        printf("%d ", digit);
        reversed = reversed * 10 + digit;
        temp /= 10;
    } while (temp > 0);
    
    printf("\nReversed number: %d\n", reversed);
    
    // Check if palindrome
    if (original == reversed) {
        printf("%d is a palindrome\n", original);
    } else {
        printf("%d is not a palindrome\n", original);
    }
    
    // Count digits
    temp = original;
    int digitCount = 0;
    do {
        digitCount++;
        temp /= 10;
    } while (temp > 0);
    
    printf("Number of digits: %d\n\n", digitCount);
    
    printf("10. PRACTICAL EXAMPLES:\n");
    
    // ATM simulation
    printf("ATM Withdrawal Simulation:\n");
    float balance = 1000.0;
    float withdrawals[] = {100.0, 2000.0, 200.0, 0};  // 0 to exit
    int withdrawIndex = 0;
    float amount;
    
    do {
        printf("\nCurrent balance: $%.2f\n", balance);
        amount = withdrawals[withdrawIndex++];
        
        if (amount == 0) {
            printf("Transaction cancelled by user.\n");
            break;
        }
        
        printf("Withdrawal amount: $%.2f\n", amount);
        
        if (amount > balance) {
            printf("Insufficient funds! Transaction denied.\n");
        } else if (amount <= 0) {
            printf("Invalid amount! Please enter positive amount.\n");
        } else {
            balance -= amount;
            printf("Transaction successful! New balance: $%.2f\n", balance);
        }
        
        if (withdrawIndex >= 4) break;  // Prevent infinite loop in demo
        
    } while (balance > 0 && amount != 0);
    
    printf("ATM session ended.\n\n");
    
    // Grade input system
    printf("Grade Input System:\n");
    char validGrades[] = {'X', 'Y', 'A', 'B', 'F'};  // X, Y are invalid
    int gradeIndex = 0;
    char grade;
    int validGradeEntered = 0;
    
    do {
        grade = validGrades[gradeIndex++];
        printf("Enter grade (A, B, C, D, F): %c\n", grade);
        
        if (grade >= 'A' && grade <= 'F' && grade != 'E') {
            printf("Valid grade entered: %c\n", grade);
            validGradeEntered = 1;
        } else {
            printf("Invalid grade! Please enter A, B, C, D, or F.\n");
        }
        
        if (gradeIndex >= 5) break;  // Prevent infinite loop in demo
        
    } while (!validGradeEntered);
    printf("\n");
    
    printf("=== DO-WHILE LOOP CHARACTERISTICS ===\n");
    printf("1. Exit-controlled loop (condition checked after execution)\n");
    printf("2. Always executes at least once\n");
    printf("3. Perfect for menus and input validation\n");
    printf("4. Body executes first, then condition is evaluated\n");
    printf("5. Less common than for and while loops\n");
    
    printf("\n=== WHEN TO USE DO-WHILE ===\n");
    printf("Use DO-WHILE when:\n");
    printf("- Menu-driven programs\n");
    printf("- Input validation (must prompt at least once)\n");
    printf("- Games (play at least one round)\n");
    printf("- Interactive programs requiring user action\n");
    printf("- When you need to execute code before checking condition\n");
    
    printf("\n=== LOOP COMPARISON SUMMARY ===\n");
    printf("FOR: Known iterations, initialization/update built-in\n");
    printf("WHILE: Unknown iterations, entry-controlled\n");
    printf("DO-WHILE: Unknown iterations, exit-controlled, executes at least once\n");
    
    return 0;
}