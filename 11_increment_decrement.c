/*
 * INCREMENT AND DECREMENT OPERATORS IN C
 * ++ (increment), -- (decrement)
 * Pre-increment: ++var, Pre-decrement: --var
 * Post-increment: var++, Post-decrement: var--
 */

#include <stdio.h>

int main() {
    printf("=== INCREMENT AND DECREMENT OPERATORS ===\n\n");
    
    // Pre-increment (++var)
    printf("1. PRE-INCREMENT (++var):\n");
    printf("Variable is incremented first, then the value is used\n\n");
    
    int a = 5;
    printf("Initial value: a = %d\n", a);
    
    int result1 = ++a;  // a is incremented to 6, then assigned to result1
    printf("result1 = ++a; a = %d, result1 = %d\n", a, result1);
    
    printf("In expression: 10 + ++a = 10 + %d = %d\n", a+1, 10 + ++a);
    printf("After expression: a = %d\n", a);
    
    // Post-increment (var++)
    printf("\n2. POST-INCREMENT (var++):\n");
    printf("Variable value is used first, then incremented\n\n");
    
    int b = 5;
    printf("Initial value: b = %d\n", b);
    
    int result2 = b++;  // b's current value (5) is assigned to result2, then b is incremented
    printf("result2 = b++; b = %d, result2 = %d\n", b, result2);
    
    b = 8;  // Reset
    printf("Reset b to: %d\n", b);
    printf("In expression: 10 + b++ = 10 + %d = %d\n", b, 10 + b++);
    printf("After expression: b = %d\n", b);
    
    // Pre-decrement (--var)
    printf("\n3. PRE-DECREMENT (--var):\n");
    printf("Variable is decremented first, then the value is used\n\n");
    
    int c = 10;
    printf("Initial value: c = %d\n", c);
    
    int result3 = --c;  // c is decremented to 9, then assigned to result3
    printf("result3 = --c; c = %d, result3 = %d\n", c, result3);
    
    printf("In expression: 20 - --c = 20 - %d = %d\n", c-1, 20 - --c);
    printf("After expression: c = %d\n", c);
    
    // Post-decrement (var--)
    printf("\n4. POST-DECREMENT (var--):\n");
    printf("Variable value is used first, then decremented\n\n");
    
    int d = 10;
    printf("Initial value: d = %d\n", d);
    
    int result4 = d--;  // d's current value (10) is assigned to result4, then d is decremented
    printf("result4 = d--; d = %d, result4 = %d\n", d, result4);
    
    d = 12;  // Reset
    printf("Reset d to: %d\n", d);
    printf("In expression: 20 - d-- = 20 - %d = %d\n", d, 20 - d--);
    printf("After expression: d = %d\n", d);
    
    // Comparison of all operators
    printf("\n=== SIDE-BY-SIDE COMPARISON ===\n");
    
    int var1 = 5, var2 = 5, var3 = 5, var4 = 5;
    int res1, res2, res3, res4;
    
    printf("All variables start at 5\n");
    
    res1 = ++var1;  // Pre-increment
    res2 = var2++;  // Post-increment
    res3 = --var3;  // Pre-decrement
    res4 = var4--;  // Post-decrement
    
    printf("\nAfter operations:\n");
    printf("++var1: var1 = %d, result = %d\n", var1, res1);
    printf("var2++: var2 = %d, result = %d\n", var2, res2);
    printf("--var3: var3 = %d, result = %d\n", var3, res3);
    printf("var4--: var4 = %d, result = %d\n", var4, res4);
    
    // Using in loops (preview)
    printf("\n=== COMMON USAGE IN LOOPS ===\n");
    
    printf("Counting up with i++:\n");
    for (int i = 1; i <= 5; i++) {
        printf("%d ", i);
    }
    printf("\n");
    
    printf("Counting down with i--:\n");
    for (int i = 5; i >= 1; i--) {
        printf("%d ", i);
    }
    printf("\n");
    
    printf("Counting up with ++i:\n");
    for (int i = 0; ++i <= 5;) {
        printf("%d ", i);
    }
    printf("\n");
    
    // Practical examples
    printf("\n=== PRACTICAL EXAMPLES ===\n");
    
    // Counter application
    printf("\n1. Counter Application:\n");
    int counter = 0;
    printf("Initial counter: %d\n", counter);
    
    printf("Items processed: ");
    for (int i = 0; i < 5; i++) {
        printf("Item %d (counter becomes %d) ", i+1, ++counter);
    }
    printf("\nFinal counter: %d\n", counter);
    
    // Array indexing
    printf("\n2. Array Indexing:\n");
    int numbers[] = {10, 20, 30, 40, 50};
    int index = 0;
    
    printf("Using post-increment for array access:\n");
    printf("numbers[%d] = %d, ", index, numbers[index++]);
    printf("numbers[%d] = %d, ", index, numbers[index++]);
    printf("numbers[%d] = %d\n", index, numbers[index++]);
    printf("Final index: %d\n", index);
    
    // Score tracking
    printf("\n3. Score Tracking:\n");
    int score = 0;
    printf("Initial score: %d\n", score);
    
    printf("Player gains points: ");
    score += 10;
    printf("score is now %d, ", score);
    printf("display shows %d, ", score++);  // Display current, then increment
    printf("internal value is now %d\n", score);
    
    // Common mistakes
    printf("\n=== COMMON MISTAKES TO AVOID ===\n");
    
    int x = 5;
    printf("x = %d\n", x);
    
    // This is undefined behavior - don't do this!
    // int bad_result = x++ + ++x;  // DON'T DO THIS
    printf("DON'T use multiple increment/decrement on same variable in one expression!\n");
    printf("Example: x++ + ++x  // This is undefined behavior\n");
    
    // Instead, do this:
    x++;
    int good_result = x + 10;
    printf("Instead do: x++; then use x in next statement\n");
    printf("x after increment: %d, x + 10 = %d\n", x, good_result);
    
    // Operator precedence
    printf("\n=== OPERATOR PRECEDENCE ===\n");
    printf("Increment/Decrement operators have high precedence\n");
    
    int arr[] = {1, 2, 3, 4, 5};
    int *ptr = arr;
    
    printf("Array: [1, 2, 3, 4, 5]\n");
    printf("*ptr = %d (pointing to first element)\n", *ptr);
    printf("*ptr++ = %d (use value, then move pointer)\n", *ptr++);
    printf("*ptr = %d (now pointing to second element)\n", *ptr);
    
    return 0;
}