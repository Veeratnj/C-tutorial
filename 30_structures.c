/*
 * STRUCTURES IN C
 * A structure is a user-defined data type that allows grouping 
 * of variables of different data types under a single name
 */

#include <stdio.h>
#include <string.h>

// Structure definitions

// Simple structure
struct Student {
    int id;
    char name[50];
    float marks;
    char grade;
};

// Structure with different data types
struct Employee {
    int empId;
    char name[100];
    char department[50];
    float salary;
    int age;
    char email[100];
};

// Nested structures
struct Address {
    char street[100];
    char city[50];
    char state[30];
    int zipCode;
};

struct Person {
    char name[50];
    int age;
    struct Address address;  // Nested structure
};

// Structure with array
struct Company {
    char name[100];
    int foundedYear;
    struct Employee employees[5];  // Array of structures
    int employeeCount;
};

int main() {
    printf("=== STRUCTURES IN C ===\n\n");
    
    /*
     * STRUCTURE SYNTAX:
     * struct structure_name {
     *     data_type member1;
     *     data_type member2;
     *     ...
     * };
     */
    
    printf("1. STRUCTURE DECLARATION AND INITIALIZATION:\n");
    
    // Declaration and initialization methods
    
    // Method 1: Declare then assign
    struct Student student1;
    student1.id = 1001;
    strcpy(student1.name, "John Doe");
    student1.marks = 85.5;
    student1.grade = 'A';
    
    // Method 2: Initialize during declaration
    struct Student student2 = {1002, "Jane Smith", 92.0, 'A'};
    
    // Method 3: Designated initializers (C99)
    struct Student student3 = {
        .id = 1003,
        .name = "Bob Johnson",
        .marks = 78.5,
        .grade = 'B'
    };
    
    printf("Student 1: ID=%d, Name=%s, Marks=%.1f, Grade=%c\n", 
           student1.id, student1.name, student1.marks, student1.grade);
    printf("Student 2: ID=%d, Name=%s, Marks=%.1f, Grade=%c\n", 
           student2.id, student2.name, student2.marks, student2.grade);
    printf("Student 3: ID=%d, Name=%s, Marks=%.1f, Grade=%c\n", 
           student3.id, student3.name, student3.marks, student3.grade);
    printf("\n");
    
    printf("2. ACCESSING STRUCTURE MEMBERS:\n");
    
    struct Employee emp1;
    
    // Assign values to structure members
    emp1.empId = 2001;
    strcpy(emp1.name, "Alice Wilson");
    strcpy(emp1.department, "Engineering");
    emp1.salary = 75000.0;
    emp1.age = 28;
    strcpy(emp1.email, "alice@company.com");
    
    printf("Employee Information:\n");
    printf("ID: %d\n", emp1.empId);
    printf("Name: %s\n", emp1.name);
    printf("Department: %s\n", emp1.department);
    printf("Salary: $%.2f\n", emp1.salary);
    printf("Age: %d years\n", emp1.age);
    printf("Email: %s\n", emp1.email);
    printf("\n");
    
    printf("3. ARRAY OF STRUCTURES:\n");
    
    struct Student class[3] = {
        {2001, "Emma Brown", 88.5, 'B'},
        {2002, "Michael Davis", 95.0, 'A'},
        {2003, "Sarah Wilson", 82.0, 'B'}
    };
    
    printf("Class Information:\n");
    printf("%-6s %-15s %-8s %-6s\n", "ID", "Name", "Marks", "Grade");
    printf("%-6s %-15s %-8s %-6s\n", "----", "---------------", "--------", "-----");
    
    for (int i = 0; i < 3; i++) {
        printf("%-6d %-15s %-8.1f %-6c\n", 
               class[i].id, class[i].name, class[i].marks, class[i].grade);
    }
    
    // Calculate class average
    float total = 0;
    for (int i = 0; i < 3; i++) {
        total += class[i].marks;
    }
    float average = total / 3;
    printf("\nClass Average: %.2f\n\n", average);
    
    printf("4. NESTED STRUCTURES:\n");
    
    struct Person person1 = {
        "David Miller",
        35,
        {"123 Main Street", "New York", "NY", 10001}
    };
    
    printf("Person Information:\n");
    printf("Name: %s\n", person1.name);
    printf("Age: %d\n", person1.age);
    printf("Address:\n");
    printf("  Street: %s\n", person1.address.street);
    printf("  City: %s\n", person1.address.city);
    printf("  State: %s\n", person1.address.state);
    printf("  ZIP Code: %d\n", person1.address.zipCode);
    printf("\n");
    
    printf("5. STRUCTURES AND POINTERS:\n");
    
    struct Employee emp2 = {3001, "Lisa Garcia", "Marketing", 68000.0, 32, "lisa@company.com"};
    struct Employee *empPtr = &emp2;
    
    // Access using dot operator
    printf("Using dot operator:\n");
    printf("Name: %s, Salary: $%.2f\n", emp2.name, emp2.salary);
    
    // Access using arrow operator (->)
    printf("Using arrow operator:\n");
    printf("Name: %s, Salary: $%.2f\n", empPtr->name, empPtr->salary);
    
    // Access using pointer dereferencing
    printf("Using pointer dereferencing:\n");
    printf("Name: %s, Salary: $%.2f\n", (*empPtr).name, (*empPtr).salary);
    
    // Modify through pointer
    empPtr->salary = 72000.0;
    strcpy(empPtr->department, "Senior Marketing");
    printf("After modification: %s, %s, $%.2f\n", 
           empPtr->name, empPtr->department, empPtr->salary);
    printf("\n");
    
    printf("6. STRUCTURE OPERATIONS:\n");
    
    struct Student original = {4001, "Tom Anderson", 87.5, 'B'};
    struct Student copy;
    
    // Structure assignment (copies all members)
    copy = original;
    
    printf("Original: ID=%d, Name=%s, Marks=%.1f\n", 
           original.id, original.name, original.marks);
    printf("Copy: ID=%d, Name=%s, Marks=%.1f\n", 
           copy.id, copy.name, copy.marks);
    
    // Modify copy
    copy.id = 4002;
    strcpy(copy.name, "Tom Anderson Jr.");
    copy.marks = 90.0;
    
    printf("After modifying copy:\n");
    printf("Original: ID=%d, Name=%s, Marks=%.1f\n", 
           original.id, original.name, original.marks);
    printf("Copy: ID=%d, Name=%s, Marks=%.1f\n", 
           copy.id, copy.name, copy.marks);
    printf("\n");
    
    printf("7. STRUCTURE SIZE AND MEMORY LAYOUT:\n");
    
    struct Student s;
    struct Employee e;
    struct Person p;
    
    printf("Structure sizes:\n");
    printf("sizeof(struct Student): %zu bytes\n", sizeof(s));
    printf("sizeof(struct Employee): %zu bytes\n", sizeof(e));
    printf("sizeof(struct Person): %zu bytes\n", sizeof(p));
    
    printf("\nMemory layout of Student structure:\n");
    printf("Address of structure: %p\n", (void*)&s);
    printf("Address of id: %p (offset: %zu)\n", (void*)&s.id, (char*)&s.id - (char*)&s);
    printf("Address of name: %p (offset: %zu)\n", (void*)&s.name, (char*)&s.name - (char*)&s);
    printf("Address of marks: %p (offset: %zu)\n", (void*)&s.marks, (char*)&s.marks - (char*)&s);
    printf("Address of grade: %p (offset: %zu)\n", (void*)&s.grade, (char*)&s.grade - (char*)&s);
    printf("\n");
    
    printf("8. PRACTICAL APPLICATIONS:\n");
    
    // Student management system
    printf("Student Management System:\n");
    
    struct Student students[5] = {
        {1001, "Alice Johnson", 92.5, 'A'},
        {1002, "Bob Smith", 78.0, 'B'},
        {1003, "Carol Davis", 65.5, 'C'},
        {1004, "David Wilson", 88.0, 'B'},
        {1005, "Eva Brown", 95.5, 'A'}
    };
    
    int studentCount = sizeof(students) / sizeof(students[0]);
    
    // Display all students
    printf("\nAll Students:\n");
    for (int i = 0; i < studentCount; i++) {
        printf("%d. %s (ID: %d) - %.1f [%c]\n", 
               i+1, students[i].name, students[i].id, students[i].marks, students[i].grade);
    }
    
    // Find top scorer
    int topIndex = 0;
    for (int i = 1; i < studentCount; i++) {
        if (students[i].marks > students[topIndex].marks) {
            topIndex = i;
        }
    }
    
    printf("\nTop Scorer: %s with %.1f marks\n", 
           students[topIndex].name, students[topIndex].marks);
    
    // Count students by grade
    int gradeCount[5] = {0}; // A, B, C, D, F
    for (int i = 0; i < studentCount; i++) {
        switch (students[i].grade) {
            case 'A': gradeCount[0]++; break;
            case 'B': gradeCount[1]++; break;
            case 'C': gradeCount[2]++; break;
            case 'D': gradeCount[3]++; break;
            case 'F': gradeCount[4]++; break;
        }
    }
    
    printf("\nGrade Distribution:\n");
    char grades[] = {'A', 'B', 'C', 'D', 'F'};
    for (int i = 0; i < 5; i++) {
        if (gradeCount[i] > 0) {
            printf("Grade %c: %d students\n", grades[i], gradeCount[i]);
        }
    }
    printf("\n");
    
    // Library management system
    printf("Library Management System:\n");
    
    struct Book {
        int bookId;
        char title[100];
        char author[50];
        int year;
        float price;
        int isAvailable;
    };
    
    struct Book library[3] = {
        {101, "The C Programming Language", "Dennis Ritchie", 1988, 45.99, 1},
        {102, "Data Structures and Algorithms", "Cormen", 2009, 89.99, 1},
        {103, "Computer Networks", "Tanenbaum", 2011, 75.50, 0}
    };
    
    printf("\nLibrary Inventory:\n");
    printf("%-4s %-35s %-20s %-6s %-8s %-10s\n", 
           "ID", "Title", "Author", "Year", "Price", "Status");
    printf("%-4s %-35s %-20s %-6s %-8s %-10s\n", 
           "---", "-----------------------------------", 
           "--------------------", "------", "--------", "----------");
    
    for (int i = 0; i < 3; i++) {
        printf("%-4d %-35s %-20s %-6d $%-7.2f %-10s\n",
               library[i].bookId, library[i].title, library[i].author,
               library[i].year, library[i].price,
               library[i].isAvailable ? "Available" : "Borrowed");
    }
    
    // Calculate total value
    float totalValue = 0;
    int availableBooks = 0;
    
    for (int i = 0; i < 3; i++) {
        totalValue += library[i].price;
        if (library[i].isAvailable) {
            availableBooks++;
        }
    }
    
    printf("\nLibrary Statistics:\n");
    printf("Total books: 3\n");
    printf("Available books: %d\n", availableBooks);
    printf("Total inventory value: $%.2f\n", totalValue);
    
    printf("\n=== STRUCTURE BEST PRACTICES ===\n");
    printf("1. Use meaningful names for structures and members\n");
    printf("2. Group related data together logically\n");
    printf("3. Consider memory alignment and padding\n");
    printf("4. Use typedef for cleaner syntax (covered separately)\n");
    printf("5. Initialize structures properly to avoid garbage values\n");
    printf("6. Use const for read-only structure parameters\n");
    printf("7. Be careful with string members - ensure proper bounds\n");
    
    return 0;
}