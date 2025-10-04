/*
 * BITWISE OPERATORS IN C
 * & (AND), | (OR), ^ (XOR), ~ (NOT), << (Left Shift), >> (Right Shift)
 * These operators work on individual bits of integers
 */

#include <stdio.h>

// Helper function to print binary representation
void printBinary(int num, int bits) {
    for (int i = bits - 1; i >= 0; i--) {
        printf("%d", (num >> i) & 1);
        if (i % 4 == 0 && i != 0) printf(" ");  // Add space every 4 bits
    }
}

int main() {
    printf("=== BITWISE OPERATORS ===\n\n");
    
    printf("Note: Showing 8-bit representation for clarity\n\n");
    
    // Bitwise AND (&)
    printf("1. BITWISE AND (&):\n");
    printf("Result is 1 only when both bits are 1\n");
    
    int a = 12;  // 1100 in binary
    int b = 10;  // 1010 in binary
    
    printf("a = %d = ", a); printBinary(a, 8); printf("\n");
    printf("b = %d = ", b); printBinary(b, 8); printf("\n");
    
    int and_result = a & b;  // 1000 in binary = 8
    printf("a & b = "); printBinary(and_result, 8); printf(" = %d\n\n", and_result);
    
    // Bitwise OR (|)
    printf("2. BITWISE OR (|):\n");
    printf("Result is 1 when at least one bit is 1\n");
    
    printf("a = %d = ", a); printBinary(a, 8); printf("\n");
    printf("b = %d = ", b); printBinary(b, 8); printf("\n");
    
    int or_result = a | b;   // 1110 in binary = 14
    printf("a | b = "); printBinary(or_result, 8); printf(" = %d\n\n", or_result);
    
    // Bitwise XOR (^)
    printf("3. BITWISE XOR (^):\n");
    printf("Result is 1 when bits are different\n");
    
    printf("a = %d = ", a); printBinary(a, 8); printf("\n");
    printf("b = %d = ", b); printBinary(b, 8); printf("\n");
    
    int xor_result = a ^ b;  // 0110 in binary = 6
    printf("a ^ b = "); printBinary(xor_result, 8); printf(" = %d\n\n", xor_result);
    
    // Bitwise NOT (~)
    printf("4. BITWISE NOT (~):\n");
    printf("Inverts all bits (0 becomes 1, 1 becomes 0)\n");
    
    int c = 5;  // 0101 in binary
    printf("c = %d = ", c); printBinary(c, 8); printf("\n");
    
    int not_result = ~c;
    printf("~c = "); printBinary(not_result, 8); printf(" = %d\n\n", not_result);
    
    // Left Shift (<<)
    printf("5. LEFT SHIFT (<<):\n");
    printf("Shifts bits to the left, fills with 0s from right\n");
    
    int d = 5;   // 0101 in binary
    printf("d = %d = ", d); printBinary(d, 8); printf("\n");
    
    int left1 = d << 1;  // 1010 in binary = 10
    printf("d << 1 = "); printBinary(left1, 8); printf(" = %d\n", left1);
    
    int left2 = d << 2;  // 10100 in binary = 20
    printf("d << 2 = "); printBinary(left2, 8); printf(" = %d\n", left2);
    
    printf("Note: Left shift by n is equivalent to multiplying by 2^n\n\n");
    
    // Right Shift (>>)
    printf("6. RIGHT SHIFT (>>):\n");
    printf("Shifts bits to the right, fills with 0s (for positive) or 1s (for negative)\n");
    
    int e = 20;  // 10100 in binary
    printf("e = %d = ", e); printBinary(e, 8); printf("\n");
    
    int right1 = e >> 1;  // 1010 in binary = 10
    printf("e >> 1 = "); printBinary(right1, 8); printf(" = %d\n", right1);
    
    int right2 = e >> 2;  // 101 in binary = 5
    printf("e >> 2 = "); printBinary(right2, 8); printf(" = %d\n", right2);
    
    printf("Note: Right shift by n is equivalent to dividing by 2^n (integer division)\n\n");
    
    // Practical applications
    printf("=== PRACTICAL APPLICATIONS ===\n\n");
    
    // 1. Checking if a number is even or odd
    printf("1. EVEN/ODD CHECK USING BITWISE AND:\n");
    for (int i = 0; i <= 5; i++) {
        printf("Number %d: ", i);
        if (i & 1) {
            printf("Odd (last bit is 1)\n");
        } else {
            printf("Even (last bit is 0)\n");
        }
    }
    printf("\n");
    
    // 2. Swapping two numbers without temporary variable
    printf("2. SWAPPING WITHOUT TEMPORARY VARIABLE:\n");
    int x = 15, y = 25;
    printf("Before swap: x = %d, y = %d\n", x, y);
    
    x = x ^ y;  // x now contains x XOR y
    y = x ^ y;  // y now contains original x (because (x^y)^y = x)
    x = x ^ y;  // x now contains original y
    
    printf("After swap: x = %d, y = %d\n\n", x, y);
    
    // 3. Power of 2 check
    printf("3. CHECKING IF NUMBER IS POWER OF 2:\n");
    int nums[] = {1, 2, 3, 4, 5, 8, 15, 16, 32};
    int size = sizeof(nums) / sizeof(nums[0]);
    
    for (int i = 0; i < size; i++) {
        int num = nums[i];
        // A power of 2 has only one bit set
        // n & (n-1) == 0 for powers of 2 (except 0)
        if (num > 0 && (num & (num - 1)) == 0) {
            printf("%d is a power of 2\n", num);
        } else {
            printf("%d is not a power of 2\n", num);
        }
    }
    printf("\n");
    
    // 4. Setting, clearing, and toggling bits
    printf("4. BIT MANIPULATION:\n");
    
    int flags = 0;  // Starting with all flags off
    printf("Initial flags: "); printBinary(flags, 8); printf(" (%d)\n", flags);
    
    // Set bit at position 2 (0-indexed from right)
    flags |= (1 << 2);  // Set bit 2
    printf("Set bit 2: "); printBinary(flags, 8); printf(" (%d)\n", flags);
    
    // Set bit at position 5
    flags |= (1 << 5);  // Set bit 5
    printf("Set bit 5: "); printBinary(flags, 8); printf(" (%d)\n", flags);
    
    // Clear bit at position 2
    flags &= ~(1 << 2);  // Clear bit 2
    printf("Clear bit 2: "); printBinary(flags, 8); printf(" (%d)\n", flags);
    
    // Toggle bit at position 1
    flags ^= (1 << 1);  // Toggle bit 1
    printf("Toggle bit 1: "); printBinary(flags, 8); printf(" (%d)\n", flags);
    
    // Check if bit is set
    int bit_pos = 5;
    if (flags & (1 << bit_pos)) {
        printf("Bit %d is SET\n", bit_pos);
    } else {
        printf("Bit %d is CLEAR\n", bit_pos);
    }
    printf("\n");
    
    // 5. Fast multiplication and division by powers of 2
    printf("5. FAST ARITHMETIC WITH POWERS OF 2:\n");
    
    int number = 12;
    printf("Original number: %d\n", number);
    printf("Multiply by 2 (<<1): %d\n", number << 1);  // 12 * 2 = 24
    printf("Multiply by 4 (<<2): %d\n", number << 2);  // 12 * 4 = 48
    printf("Multiply by 8 (<<3): %d\n", number << 3);  // 12 * 8 = 96
    
    number = 48;
    printf("\nOriginal number: %d\n", number);
    printf("Divide by 2 (>>1): %d\n", number >> 1);   // 48 / 2 = 24
    printf("Divide by 4 (>>2): %d\n", number >> 2);   // 48 / 4 = 12
    printf("Divide by 8 (>>3): %d\n", number >> 3);   // 48 / 8 = 6
    printf("\n");
    
    // 6. Extracting specific bits
    printf("6. EXTRACTING SPECIFIC BITS:\n");
    
    unsigned int data = 0b11010110;  // Binary literal (if supported)
    data = 214;  // Same as above in decimal
    printf("Data: "); printBinary(data, 8); printf(" (%d)\n", data);
    
    // Extract bits 2-4 (3 bits starting from position 2)
    int mask = 0b111;  // 3 bits mask
    mask = 7;  // Same as above
    int extracted = (data >> 2) & mask;
    printf("Bits 2-4: "); printBinary(extracted, 3); printf(" (%d)\n", extracted);
    
    // Extract highest 4 bits
    int high_nibble = (data >> 4) & 0xF;  // 0xF = 1111 in binary
    printf("High nibble: "); printBinary(high_nibble, 4); printf(" (%d)\n", high_nibble);
    
    // Extract lowest 4 bits
    int low_nibble = data & 0xF;
    printf("Low nibble: "); printBinary(low_nibble, 4); printf(" (%d)\n", low_nibble);
    
    printf("\n=== BITWISE OPERATOR PRECEDENCE ===\n");
    printf("~ (NOT) - Highest precedence\n");
    printf("<< >> (Shifts)\n");
    printf("& (AND)\n");
    printf("^ (XOR)\n");
    printf("| (OR) - Lowest precedence\n");
    printf("Use parentheses for clarity!\n");
    
    return 0;
}