/*
 * ASSIGNMENT OPERATORS IN C
 * =, +=, -=, *=, /=, %=
 */

#include <stdio.h>

int main() {
    printf("=== ASSIGNMENT OPERATORS ===\n\n");
    
    // Simple assignment (=)
    printf("1. SIMPLE ASSIGNMENT (=):\n");
    int a = 10;
    int b = 20;
    int c;
    
    printf("Initial values: a = %d, b = %d\n", a, b);
    
    c = a;          // Assign value of a to c
    printf("c = a; Result: c = %d\n", c);
    
    c = a + b;      // Assign result of expression to c
    printf("c = a + b; Result: c = %d\n", c);
    
    c = 50;         // Assign literal value to c
    printf("c = 50; Result: c = %d\n", c);
    
    // Compound assignment operators
    printf("\n2. COMPOUND ASSIGNMENT OPERATORS:\n");
    
    // Addition assignment (+=)
    printf("\nAddition Assignment (+=):\n");
    int num = 10;
    printf("Initial: num = %d\n", num);
    
    num += 5;       // Equivalent to: num = num + 5
    printf("num += 5; Result: num = %d\n", num);
    
    num += 3;
    printf("num += 3; Result: num = %d\n", num);
    
    // Subtraction assignment (-=)
    printf("\nSubtraction Assignment (-=):\n");
    num = 20;
    printf("Reset: num = %d\n", num);
    
    num -= 8;       // Equivalent to: num = num - 8
    printf("num -= 8; Result: num = %d\n", num);
    
    num -= 2;
    printf("num -= 2; Result: num = %d\n", num);
    
    // Multiplication assignment (*=)
    printf("\nMultiplication Assignment (*=):\n");
    num = 5;
    printf("Reset: num = %d\n", num);
    
    num *= 3;       // Equivalent to: num = num * 3
    printf("num *= 3; Result: num = %d\n", num);
    
    num *= 2;
    printf("num *= 2; Result: num = %d\n", num);
    
    // Division assignment (/=)
    printf("\nDivision Assignment (/=):\n");
    num = 100;
    printf("Reset: num = %d\n", num);
    
    num /= 4;       // Equivalent to: num = num / 4
    printf("num /= 4; Result: num = %d\n", num);
    
    num /= 5;
    printf("num /= 5; Result: num = %d\n", num);
    
    // Modulo assignment (%=)
    printf("\nModulo Assignment (%%=):\n");
    num = 17;
    printf("Reset: num = %d\n", num);
    
    num %= 5;       // Equivalent to: num = num % 5
    printf("num %%= 5; Result: num = %d\n", num);
    
    num = 23;
    printf("Reset: num = %d\n", num);
    num %= 7;
    printf("num %%= 7; Result: num = %d\n", num);
    
    // Multiple assignments
    printf("\n3. MULTIPLE ASSIGNMENTS:\n");
    int x, y, z;
    
    // Chain assignment (right to left)
    x = y = z = 15;
    printf("x = y = z = 15; Results: x=%d, y=%d, z=%d\n", x, y, z);
    
    // Different assignments
    x = 10;
    y = 20;
    z = 30;
    printf("Separate assignments: x=%d, y=%d, z=%d\n", x, y, z);
    
    // Practical examples
    printf("\n=== PRACTICAL EXAMPLES ===\n");
    
    // Counter increment
    printf("\n1. Counter Example:\n");
    int counter = 0;
    printf("Initial counter: %d\n", counter);
    
    counter += 1;   // Increment by 1
    printf("After increment: %d\n", counter);
    
    counter += 5;   // Add 5
    printf("After adding 5: %d\n", counter);
    
    // Accumulator
    printf("\n2. Accumulator Example:\n");
    int total = 0;
    int value1 = 10, value2 = 25, value3 = 15;
    
    printf("Initial total: %d\n", total);
    total += value1;
    printf("After adding %d: total = %d\n", value1, total);
    total += value2;
    printf("After adding %d: total = %d\n", value2, total);
    total += value3;
    printf("After adding %d: total = %d\n", value3, total);
    
    // Score calculation
    printf("\n3. Score Calculation:\n");
    int score = 100;
    printf("Initial score: %d\n", score);
    
    score -= 10;    // Penalty
    printf("After penalty (-10): %d\n", score);
    
    score *= 2;     // Double points bonus
    printf("After double bonus (*2): %d\n", score);
    
    score /= 3;     // Difficulty adjustment
    printf("After adjustment (/3): %d\n", score);
    
    // Working with floats
    printf("\n4. Float Operations:\n");
    float price = 100.0;
    printf("Original price: $%.2f\n", price);
    
    price *= 1.15;  // Add 15% tax
    printf("After tax (+15%%): $%.2f\n", price);
    
    price -= 20.0;  // Discount
    printf("After discount (-$20): $%.2f\n", price);
    
    price /= 2.0;   // Half price sale
    printf("Half price sale: $%.2f\n", price);
    
    // String operations (character arrays)
    printf("\n5. Character Operations:\n");
    char letter = 'A';
    printf("Original letter: %c (ASCII: %d)\n", letter, letter);
    
    letter += 5;    // Move 5 positions in ASCII
    printf("After += 5: %c (ASCII: %d)\n", letter, letter);
    
    letter -= 2;    // Move back 2 positions
    printf("After -= 2: %c (ASCII: %d)\n", letter, letter);
    
    // Comparison with regular operators
    printf("\n=== COMPARISON: COMPOUND vs REGULAR ===\n");
    
    int val1 = 10, val2 = 10;
    
    // Using compound assignment
    val1 += 5;
    printf("Compound: val1 += 5; Result: %d\n", val1);
    
    // Using regular assignment
    val2 = val2 + 5;
    printf("Regular: val2 = val2 + 5; Result: %d\n", val2);
    
    printf("Both methods give the same result!\n");
    printf("Compound assignment is more concise and sometimes more efficient.\n");
    
    return 0;
}