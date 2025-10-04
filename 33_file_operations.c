/*
 * FILE OPERATIONS IN C
 * Reading from and writing to files using C library functions
 * fopen(), fclose(), fprintf(), fscanf(), fgets(), fputs(), etc.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Function prototypes
void demonstrateTextFileWrite();
void demonstrateTextFileRead();
void demonstrateBinaryFiles();
void demonstrateFilePositioning();
void demonstrateFileErrorHandling();
void processStudentRecords();

int main() {
    printf("=== FILE OPERATIONS IN C ===\n\n");
    
    /*
     * FILE OPERATIONS OVERVIEW:
     * fopen(filename, mode) - Open file
     * fclose(file_ptr)      - Close file
     * fprintf(file_ptr, format, ...) - Write formatted data
     * fscanf(file_ptr, format, ...)  - Read formatted data
     * fgets(buffer, size, file_ptr)  - Read string
     * fputs(string, file_ptr)        - Write string
     * fread(buffer, size, count, file_ptr)  - Read binary data
     * fwrite(buffer, size, count, file_ptr) - Write binary data
     */
    
    printf("1. FILE MODES:\n");
    printf("Text modes:\n");
    printf("  \"r\"  - Read only (file must exist)\n");
    printf("  \"w\"  - Write only (creates new or overwrites)\n");
    printf("  \"a\"  - Append (creates new or appends to end)\n");
    printf("  \"r+\" - Read and write (file must exist)\n");
    printf("  \"w+\" - Read and write (creates new or overwrites)\n");
    printf("  \"a+\" - Read and append\n");
    
    printf("\nBinary modes (add 'b'):\n");
    printf("  \"rb\", \"wb\", \"ab\", \"rb+\", \"wb+\", \"ab+\"\n\n");
    
    printf("2. TEXT FILE WRITING:\n");
    demonstrateTextFileWrite();
    printf("\n");
    
    printf("3. TEXT FILE READING:\n");
    demonstrateTextFileRead();
    printf("\n");
    
    printf("4. BINARY FILE OPERATIONS:\n");
    demonstrateBinaryFiles();
    printf("\n");
    
    printf("5. FILE POSITIONING:\n");
    demonstrateFilePositioning();
    printf("\n");
    
    printf("6. ERROR HANDLING:\n");
    demonstrateFileErrorHandling();
    printf("\n");
    
    printf("7. PRACTICAL APPLICATION:\n");
    processStudentRecords();
    
    return 0;
}

void demonstrateTextFileWrite() {
    FILE *file;
    
    // Open file for writing
    file = fopen("sample.txt", "w");
    
    if (file == NULL) {
        printf("Error: Could not create file!\n");
        return;
    }
    
    printf("Writing to 'sample.txt'...\n");
    
    // Write using fprintf
    fprintf(file, "Hello, File I/O!\n");
    fprintf(file, "This is line number %d\n", 2);
    fprintf(file, "Pi = %.6f\n", 3.141592);
    
    // Write using fputs
    fputs("This line written with fputs\n", file);
    
    // Write character by character
    char message[] = "Character by character\n";
    for (int i = 0; message[i] != '\0'; i++) {
        fputc(message[i], file);
    }
    
    fclose(file);
    printf("File written and closed successfully\n");
}

void demonstrateTextFileRead() {
    FILE *file;
    char buffer[100];
    int number;
    float pi;
    
    // Open file for reading
    file = fopen("sample.txt", "r");
    
    if (file == NULL) {
        printf("Error: Could not open file for reading!\n");
        return;
    }
    
    printf("Reading from 'sample.txt'...\n\n");
    
    // Method 1: Read line by line with fgets
    printf("Method 1 - Line by line reading:\n");
    rewind(file);  // Go back to beginning
    
    int lineNumber = 1;
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("Line %d: %s", lineNumber++, buffer);
    }
    printf("\n");
    
    // Method 2: Read formatted data with fscanf
    printf("Method 2 - Formatted reading:\n");
    rewind(file);
    
    // Skip first line
    fgets(buffer, sizeof(buffer), file);
    
    // Read formatted data
    if (fscanf(file, "This is line number %d", &number) == 1) {
        printf("Read number: %d\n", number);
    }
    
    if (fscanf(file, "Pi = %f", &pi) == 1) {
        printf("Read pi value: %.6f\n", pi);
    }
    printf("\n");
    
    // Method 3: Read character by character
    printf("Method 3 - Character by character:\n");
    rewind(file);
    
    int ch;
    int charCount = 0;
    while ((ch = fgetc(file)) != EOF && charCount < 20) {
        printf("'%c' ", ch);
        charCount++;
    }
    printf("... (first 20 characters)\n\n");
    
    fclose(file);
    printf("File read and closed successfully\n");
}

void demonstrateBinaryFiles() {
    // Structure for binary file demo
    struct Student {
        int id;
        char name[50];
        float marks;
    };
    
    struct Student students[] = {
        {1001, "Alice Johnson", 85.5f},
        {1002, "Bob Smith", 92.0f},
        {1003, "Carol Davis", 78.5f}
    };
    
    int studentCount = sizeof(students) / sizeof(students[0]);
    
    // Write binary data
    FILE *binFile = fopen("students.dat", "wb");
    
    if (binFile == NULL) {
        printf("Error: Could not create binary file!\n");
        return;
    }
    
    printf("Writing binary data to 'students.dat'...\n");
    
    // Write number of students first
    fwrite(&studentCount, sizeof(int), 1, binFile);
    
    // Write student records
    size_t written = fwrite(students, sizeof(struct Student), studentCount, binFile);
    printf("Written %zu student records\n", written);
    
    fclose(binFile);
    
    // Read binary data
    binFile = fopen("students.dat", "rb");
    
    if (binFile == NULL) {
        printf("Error: Could not open binary file for reading!\n");
        return;
    }
    
    printf("\nReading binary data from 'students.dat'...\n");
    
    int readCount;
    fread(&readCount, sizeof(int), 1, binFile);
    printf("Number of records to read: %d\n", readCount);
    
    struct Student readStudents[10];
    size_t actualRead = fread(readStudents, sizeof(struct Student), readCount, binFile);
    printf("Actually read %zu records\n\n", actualRead);
    
    // Display read data
    printf("Student Records:\n");
    printf("%-6s %-20s %-8s\n", "ID", "Name", "Marks");
    printf("%-6s %-20s %-8s\n", "----", "--------------------", "--------");
    
    for (int i = 0; i < actualRead; i++) {
        printf("%-6d %-20s %-8.1f\n", 
               readStudents[i].id, readStudents[i].name, readStudents[i].marks);
    }
    
    fclose(binFile);
}

void demonstrateFilePositioning() {
    FILE *file;
    char data[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    
    // Create a test file
    file = fopen("position_test.txt", "w");
    if (file != NULL) {
        fputs(data, file);
        fclose(file);
    }
    
    // Open for reading and positioning
    file = fopen("position_test.txt", "r");
    
    if (file == NULL) {
        printf("Error: Could not open position test file!\n");
        return;
    }
    
    printf("File positioning demonstration:\n");
    printf("File contents: %s\n\n", data);
    
    // Read current position
    printf("Initial position: %ld\n", ftell(file));
    
    // Read some characters
    char ch = fgetc(file);
    printf("Read character: '%c', Position now: %ld\n", ch, ftell(file));
    
    ch = fgetc(file);
    printf("Read character: '%c', Position now: %ld\n", ch, ftell(file));
    
    // Seek to position 10
    fseek(file, 10, SEEK_SET);
    printf("\nAfter fseek(file, 10, SEEK_SET): Position = %ld\n", ftell(file));
    
    ch = fgetc(file);
    printf("Read character: '%c' (should be 'K')\n", ch);
    
    // Seek relative to current position
    fseek(file, 5, SEEK_CUR);
    printf("After fseek(file, 5, SEEK_CUR): Position = %ld\n", ftell(file));
    
    ch = fgetc(file);
    printf("Read character: '%c' (should be 'Q')\n", ch);
    
    // Seek from end
    fseek(file, -3, SEEK_END);
    printf("After fseek(file, -3, SEEK_END): Position = %ld\n", ftell(file));
    
    ch = fgetc(file);
    printf("Read character: '%c' (should be 'X')\n", ch);
    
    // Rewind to beginning
    rewind(file);
    printf("\nAfter rewind(): Position = %ld\n", ftell(file));
    
    ch = fgetc(file);
    printf("Read character: '%c' (should be 'A')\n", ch);
    
    fclose(file);
}

void demonstrateFileErrorHandling() {
    FILE *file;
    
    printf("File error handling examples:\n\n");
    
    // Attempt to open non-existent file
    printf("1. Opening non-existent file:\n");
    file = fopen("nonexistent.txt", "r");
    
    if (file == NULL) {
        perror("   fopen failed");
    } else {
        printf("   File opened successfully\n");
        fclose(file);
    }
    
    // Check for end of file
    printf("\n2. End of file detection:\n");
    file = fopen("sample.txt", "r");
    
    if (file != NULL) {
        char buffer[100];
        int lineCount = 0;
        
        while (fgets(buffer, sizeof(buffer), file) != NULL) {
            lineCount++;
        }
        
        if (feof(file)) {
            printf("   Reached end of file. Read %d lines.\n", lineCount);
        } else if (ferror(file)) {
            printf("   Error occurred while reading file.\n");
        }
        
        fclose(file);
    }
    
    // Write to read-only file (will fail)
    printf("\n3. Write permission error:\n");
    file = fopen("sample.txt", "r");  // Open in read-only mode
    
    if (file != NULL) {
        int result = fprintf(file, "This should fail");
        
        if (result < 0) {
            printf("   Write operation failed (as expected)\n");
        }
        
        if (ferror(file)) {
            printf("   File error detected\n");
            clearerr(file);  // Clear error flags
        }
        
        fclose(file);
    }
    
    printf("\n4. File size determination:\n");
    file = fopen("sample.txt", "r");
    
    if (file != NULL) {
        // Seek to end and get position
        fseek(file, 0, SEEK_END);
        long fileSize = ftell(file);
        printf("   File size: %ld bytes\n", fileSize);
        
        fclose(file);
    }
}

void processStudentRecords() {
    printf("Student Record Management System\n\n");
    
    // Student data structure
    struct Student {
        int id;
        char name[50];
        float marks[3];  // 3 subjects
        float average;
    };
    
    // Sample student data
    struct Student students[] = {
        {1001, "Alice Johnson", {85.5f, 92.0f, 78.5f}, 0.0f},
        {1002, "Bob Smith", {78.0f, 88.5f, 82.0f}, 0.0f},
        {1003, "Carol Davis", {95.0f, 87.5f, 91.0f}, 0.0f},
        {1004, "David Wilson", {82.5f, 79.0f, 85.5f}, 0.0f}
    };
    
    int studentCount = sizeof(students) / sizeof(students[0]);
    
    // Calculate averages
    for (int i = 0; i < studentCount; i++) {
        float sum = 0;
        for (int j = 0; j < 3; j++) {
            sum += students[i].marks[j];
        }
        students[i].average = sum / 3.0f;
    }
    
    // Write to CSV file
    FILE *csvFile = fopen("students.csv", "w");
    
    if (csvFile == NULL) {
        printf("Error: Could not create CSV file!\n");
        return;
    }
    
    printf("Creating 'students.csv'...\n");
    
    // Write header
    fprintf(csvFile, "ID,Name,Subject1,Subject2,Subject3,Average\n");
    
    // Write student data
    for (int i = 0; i < studentCount; i++) {
        fprintf(csvFile, "%d,%s,%.1f,%.1f,%.1f,%.2f\n",
                students[i].id, students[i].name,
                students[i].marks[0], students[i].marks[1], students[i].marks[2],
                students[i].average);
    }
    
    fclose(csvFile);
    
    // Read back and display
    printf("Reading back from CSV file:\n\n");
    
    csvFile = fopen("students.csv", "r");
    
    if (csvFile != NULL) {
        char line[200];
        
        // Read and display header
        if (fgets(line, sizeof(line), csvFile) != NULL) {
            printf("%-6s %-15s %-8s %-8s %-8s %-8s\n", 
                   "ID", "Name", "Sub1", "Sub2", "Sub3", "Average");
            printf("%-6s %-15s %-8s %-8s %-8s %-8s\n", 
                   "----", "---------------", "--------", "--------", "--------", "--------");
        }
        
        // Read and parse data lines
        while (fgets(line, sizeof(line), csvFile) != NULL) {
            int id;
            char name[50];
            float mark1, mark2, mark3, avg;
            
            if (sscanf(line, "%d,%49[^,],%f,%f,%f,%f", 
                      &id, name, &mark1, &mark2, &mark3, &avg) == 6) {
                printf("%-6d %-15s %-8.1f %-8.1f %-8.1f %-8.2f\n",
                       id, name, mark1, mark2, mark3, avg);
            }
        }
        
        fclose(csvFile);
    }
    
    // Generate report
    printf("\nGenerating report to 'report.txt'...\n");
    
    FILE *reportFile = fopen("report.txt", "w");
    
    if (reportFile != NULL) {
        fprintf(reportFile, "STUDENT PERFORMANCE REPORT\n");
        fprintf(reportFile, "==========================\n\n");
        
        // Find class statistics
        float totalAverage = 0;
        float highestAvg = students[0].average;
        float lowestAvg = students[0].average;
        char topStudent[50], bottomStudent[50];
        
        strcpy(topStudent, students[0].name);
        strcpy(bottomStudent, students[0].name);
        
        for (int i = 0; i < studentCount; i++) {
            totalAverage += students[i].average;
            
            if (students[i].average > highestAvg) {
                highestAvg = students[i].average;
                strcpy(topStudent, students[i].name);
            }
            
            if (students[i].average < lowestAvg) {
                lowestAvg = students[i].average;
                strcpy(bottomStudent, students[i].name);
            }
        }
        
        totalAverage /= studentCount;
        
        fprintf(reportFile, "Class Statistics:\n");
        fprintf(reportFile, "Total Students: %d\n", studentCount);
        fprintf(reportFile, "Class Average: %.2f\n", totalAverage);
        fprintf(reportFile, "Highest Average: %.2f (%s)\n", highestAvg, topStudent);
        fprintf(reportFile, "Lowest Average: %.2f (%s)\n\n", lowestAvg, bottomStudent);
        
        fprintf(reportFile, "Individual Performance:\n");
        for (int i = 0; i < studentCount; i++) {
            fprintf(reportFile, "%s (ID: %d): %.2f - ", 
                   students[i].name, students[i].id, students[i].average);
            
            if (students[i].average >= 90) {
                fprintf(reportFile, "Excellent\n");
            } else if (students[i].average >= 80) {
                fprintf(reportFile, "Good\n");
            } else if (students[i].average >= 70) {
                fprintf(reportFile, "Average\n");
            } else {
                fprintf(reportFile, "Needs Improvement\n");
            }
        }
        
        fclose(reportFile);
        printf("Report generated successfully\n");
    }
    
    printf("\n=== FILE OPERATION BEST PRACTICES ===\n");
    printf("1. Always check if file operations succeed\n");
    printf("2. Close files when done (fclose)\n");
    printf("3. Use appropriate file modes\n");
    printf("4. Handle errors gracefully\n");
    printf("5. Use binary mode for binary data\n");
    printf("6. Be careful with buffer sizes\n");
    printf("7. Use fflush() to ensure data is written\n");
}