/*
 * LOGICAL OPERATORS IN C
 * && (AND), || (OR), ! (NOT)
 * These operators work with logical expressions and return 1 (true) or 0 (false)
 */

#include <stdio.h>

int main() {
    printf("=== LOGICAL OPERATORS ===\n\n");
    
    int a = 1, b = 0;  // 1 = true, 0 = false
    int x = 5, y = 10, z = 15;
    
    printf("Boolean values: a = %d (true), b = %d (false)\n", a, b);
    printf("Numbers: x = %d, y = %d, z = %d\n\n", x, y, z);
    
    // Logical AND (&&)
    printf("LOGICAL AND (&&):\n");
    printf("Both operands must be true for result to be true\n");
    printf("a && a: %d && %d = %d\n", a, a, a && a);
    printf("a && b: %d && %d = %d\n", a, b, a && b);
    printf("b && a: %d && %d = %d\n", b, a, b && a);
    printf("b && b: %d && %d = %d\n", b, b, b && b);
    
    // Logical OR (||)
    printf("\nLOGICAL OR (||):\n");
    printf("At least one operand must be true for result to be true\n");
    printf("a || a: %d || %d = %d\n", a, a, a || a);
    printf("a || b: %d || %d = %d\n", a, b, a || b);
    printf("b || a: %d || %d = %d\n", b, a, b || a);
    printf("b || b: %d || %d = %d\n", b, b, b || b);
    
    // Logical NOT (!)
    printf("\nLOGICAL NOT (!):\n");
    printf("Inverts the logical value\n");
    printf("!a: !%d = %d\n", a, !a);
    printf("!b: !%d = %d\n", b, !b);
    printf("!!a: !!%d = %d (double negation)\n", a, !!a);
    
    // Truth table demonstration
    printf("\n=== TRUTH TABLES ===\n");
    
    printf("\nAND (&&) Truth Table:\n");
    printf("0 && 0 = %d\n", 0 && 0);
    printf("0 && 1 = %d\n", 0 && 1);
    printf("1 && 0 = %d\n", 1 && 0);
    printf("1 && 1 = %d\n", 1 && 1);
    
    printf("\nOR (||) Truth Table:\n");
    printf("0 || 0 = %d\n", 0 || 0);
    printf("0 || 1 = %d\n", 0 || 1);
    printf("1 || 0 = %d\n", 1 || 0);
    printf("1 || 1 = %d\n", 1 || 1);
    
    printf("\nNOT (!) Truth Table:\n");
    printf("!0 = %d\n", !0);
    printf("!1 = %d\n", !1);
    
    // Combining with relational operators
    printf("\n=== COMBINING WITH RELATIONAL OPERATORS ===\n");
    
    int age = 25;
    int salary = 50000;
    int experience = 3;
    
    printf("Person details: age=%d, salary=%d, experience=%d years\n\n", age, salary, experience);
    
    // AND conditions
    printf("AND conditions:\n");
    printf("Adult with good salary: (age >= 18) && (salary >= 40000) = %d\n", 
           (age >= 18) && (salary >= 40000));
    printf("Experienced and well-paid: (experience >= 2) && (salary >= 45000) = %d\n", 
           (experience >= 2) && (salary >= 45000));
    
    // OR conditions
    printf("\nOR conditions:\n");
    printf("Young or experienced: (age < 30) || (experience >= 5) = %d\n", 
           (age < 30) || (experience >= 5));
    printf("High salary or lots of experience: (salary >= 60000) || (experience >= 10) = %d\n", 
           (salary >= 60000) || (experience >= 10));
    
    // NOT conditions
    printf("\nNOT conditions:\n");
    printf("Not a minor: !(age < 18) = %d\n", !(age < 18));
    printf("Not low salary: !(salary < 30000) = %d\n", !(salary < 30000));
    
    // Complex expressions
    printf("\n=== COMPLEX LOGICAL EXPRESSIONS ===\n");
    
    int marks = 85;
    int attendance = 75;
    int projects = 3;
    
    printf("Student: marks=%d, attendance=%d%%, projects=%d\n\n", marks, attendance, projects);
    
    // Eligibility for scholarship
    int scholarship = (marks >= 80) && (attendance >= 75) && (projects >= 2);
    printf("Scholarship eligible: %d\n", scholarship);
    printf("Logic: (marks >= 80) && (attendance >= 75) && (projects >= 2)\n");
    printf("       (%d >= 80) && (%d >= 75) && (%d >= 2)\n", marks, attendance, projects);
    printf("       %d && %d && %d = %d\n\n", 
           marks >= 80, attendance >= 75, projects >= 2, scholarship);
    
    // Pass/Fail with multiple criteria
    int pass = (marks >= 40) || ((marks >= 35) && (attendance >= 80));
    printf("Pass status: %d\n", pass);
    printf("Logic: (marks >= 40) || ((marks >= 35) && (attendance >= 80))\n");
    printf("       (%d >= 40) || ((%d >= 35) && (%d >= 80))\n", marks, marks, attendance);
    printf("       %d || (%d && %d) = %d\n\n", 
           marks >= 40, marks >= 35, attendance >= 80, pass);
    
    // Range checking with logical operators
    printf("=== RANGE CHECKING ===\n");
    
    int temperature = 22;
    printf("Temperature: %d°C\n", temperature);
    
    // Check if temperature is in comfortable range (18-25°C)
    int comfortable = (temperature >= 18) && (temperature <= 25);
    printf("Comfortable temperature (18-25°C): %d\n", comfortable);
    
    // Check if temperature is extreme (below 0 or above 40)
    int extreme = (temperature < 0) || (temperature > 40);
    printf("Extreme temperature: %d\n", extreme);
    
    // Check if NOT in normal range
    int abnormal = !((temperature >= 15) && (temperature <= 30));
    printf("Abnormal temperature (not 15-30°C): %d\n", abnormal);
    
    // Short-circuit evaluation
    printf("\n=== SHORT-CIRCUIT EVALUATION ===\n");
    printf("In && operation: if first operand is false, second is not evaluated\n");
    printf("In || operation: if first operand is true, second is not evaluated\n");
    
    int num = 0;
    printf("Example: (num != 0) && (100/num > 10)\n");
    printf("Since num = 0, (num != 0) is false, so (100/num) is not evaluated\n");
    printf("This prevents division by zero error!\n");
    printf("Result: %d\n", (num != 0) && (100/num > 10));
    
    return 0;
}