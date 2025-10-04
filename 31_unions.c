/*
 * UNIONS IN C
 * A union is a user-defined data type that allows storing 
 * different data types in the same memory location
 */

#include <stdio.h>
#include <string.h>

// Union definitions

// Simple union
union Data {
    int intValue;
    float floatValue;
    char charValue;
};

// Union with different sized members
union Number {
    char byte;
    short shortInt;
    int integer;
    long longInt;
    float floatNum;
    double doubleNum;
};

// Union in structures (tagged union pattern)
struct Employee {
    int id;
    char name[50];
    char type;  // 'H' for hourly, 'S' for salaried, 'C' for contractor
    union {
        float hourlyRate;     // For hourly employees
        float annualSalary;   // For salaried employees
        struct {              // For contractors
            float contractRate;
            int contractDays;
        } contractor;
    } payment;
};

// Union for type punning (viewing same data differently)
union FloatBits {
    float floatVal;
    unsigned int bits;
};

int main() {
    printf("=== UNIONS IN C ===\n\n");
    
    /*
     * UNION CHARACTERISTICS:
     * - All members share the same memory location
     * - Size equals the size of the largest member
     * - Only one member can hold a value at a time
     * - Assigning to one member overwrites others
     */
    
    printf("1. BASIC UNION USAGE:\n");
    
    union Data data;
    
    printf("Union size: %zu bytes\n", sizeof(data));
    printf("Address of union: %p\n", (void*)&data);
    printf("Address of intValue: %p\n", (void*)&data.intValue);
    printf("Address of floatValue: %p\n", (void*)&data.floatValue);
    printf("Address of charValue: %p\n", (void*)&data.charValue);
    
    // All members have the same address!
    printf("\nAll members share the same memory location!\n\n");
    
    // Store integer value
    data.intValue = 42;
    printf("After storing int 42:\n");
    printf("intValue: %d\n", data.intValue);
    printf("floatValue: %f (garbage)\n", data.floatValue);
    printf("charValue: '%c' (%d)\n", data.charValue, data.charValue);
    printf("\n");
    
    // Store float value (overwrites int)
    data.floatValue = 3.14159f;
    printf("After storing float 3.14159:\n");
    printf("intValue: %d (garbage)\n", data.intValue);
    printf("floatValue: %f\n", data.floatValue);
    printf("charValue: '%c' (%d) (garbage)\n", data.charValue, data.charValue);
    printf("\n");
    
    // Store character value (overwrites float)
    data.charValue = 'A';
    printf("After storing char 'A':\n");
    printf("intValue: %d (garbage)\n", data.intValue);
    printf("floatValue: %f (garbage)\n", data.floatValue);
    printf("charValue: '%c' (%d)\n", data.charValue, data.charValue);
    printf("\n");
    
    printf("2. UNION SIZE ANALYSIS:\n");
    
    union Number num;
    
    printf("Union Number member sizes:\n");
    printf("char byte: %zu bytes\n", sizeof(num.byte));
    printf("short shortInt: %zu bytes\n", sizeof(num.shortInt));
    printf("int integer: %zu bytes\n", sizeof(num.integer));
    printf("long longInt: %zu bytes\n", sizeof(num.longInt));
    printf("float floatNum: %zu bytes\n", sizeof(num.floatNum));
    printf("double doubleNum: %zu bytes\n", sizeof(num.doubleNum));
    printf("Total union size: %zu bytes (size of largest member)\n\n", sizeof(num));
    
    printf("3. TAGGED UNION PATTERN:\n");
    printf("Using a tag to track which union member is active\n\n");
    
    struct Employee employees[3];
    
    // Hourly employee
    employees[0].id = 1001;
    strcpy(employees[0].name, "John Smith");
    employees[0].type = 'H';
    employees[0].payment.hourlyRate = 25.50f;
    
    // Salaried employee
    employees[1].id = 1002;
    strcpy(employees[1].name, "Jane Doe");
    employees[1].type = 'S';
    employees[1].payment.annualSalary = 75000.0f;
    
    // Contractor
    employees[2].id = 1003;
    strcpy(employees[2].name, "Bob Wilson");
    employees[2].type = 'C';
    employees[2].payment.contractor.contractRate = 150.0f;
    employees[2].payment.contractor.contractDays = 90;
    
    printf("Employee Information:\n");
    for (int i = 0; i < 3; i++) {
        printf("ID: %d, Name: %s, Type: ", employees[i].id, employees[i].name);
        
        switch (employees[i].type) {
            case 'H':
                printf("Hourly - Rate: $%.2f/hour\n", employees[i].payment.hourlyRate);
                break;
            case 'S':
                printf("Salaried - Annual: $%.2f\n", employees[i].payment.annualSalary);
                break;
            case 'C':
                printf("Contractor - Rate: $%.2f/day, Days: %d\n", 
                       employees[i].payment.contractor.contractRate,
                       employees[i].payment.contractor.contractDays);
                break;
            default:
                printf("Unknown type\n");
        }
    }
    printf("\n");
    
    printf("4. UNION FOR TYPE PUNNING:\n");
    printf("Viewing the same data in different formats\n\n");
    
    union FloatBits fb;
    
    fb.floatVal = 3.14159f;
    printf("Float value: %f\n", fb.floatVal);
    printf("As unsigned int: %u\n", fb.bits);
    printf("As hexadecimal: 0x%08X\n", fb.bits);
    
    // Analyze float bit pattern
    printf("\nFloat bit pattern analysis:\n");
    printf("Sign bit: %d\n", (fb.bits >> 31) & 1);
    printf("Exponent: %d\n", (fb.bits >> 23) & 0xFF);
    printf("Mantissa: %d\n", fb.bits & 0x7FFFFF);
    printf("\n");
    
    printf("5. MEMORY SAVING WITH UNIONS:\n");
    
    // Structure without union
    struct ConfigWithoutUnion {
        int type;  // 0=int, 1=float, 2=string
        int intVal;
        float floatVal;
        char stringVal[50];
    };
    
    // Structure with union
    struct ConfigWithUnion {
        int type;  // 0=int, 1=float, 2=string
        union {
            int intVal;
            float floatVal;
            char stringVal[50];
        } value;
    };
    
    printf("Memory usage comparison:\n");
    printf("Structure without union: %zu bytes\n", sizeof(struct ConfigWithoutUnion));
    printf("Structure with union: %zu bytes\n", sizeof(struct ConfigWithUnion));
    printf("Memory saved: %zu bytes\n", 
           sizeof(struct ConfigWithoutUnion) - sizeof(struct ConfigWithUnion));
    printf("\n");
    
    printf("6. PRACTICAL UNION APPLICATIONS:\n");
    
    // Network packet parsing
    union NetworkPacket {
        struct {
            unsigned char version : 4;
            unsigned char headerLength : 4;
            unsigned char typeOfService;
            unsigned short totalLength;
            unsigned short identification;
            unsigned short flagsAndOffset;
            unsigned char ttl;
            unsigned char protocol;
            unsigned short checksum;
            unsigned int sourceIP;
            unsigned int destIP;
        } header;
        unsigned char rawData[20];  // Raw packet bytes
    };
    
    union NetworkPacket packet;
    
    // Simulate packet data
    packet.header.version = 4;
    packet.header.headerLength = 5;
    packet.header.typeOfService = 0;
    packet.header.totalLength = 1500;
    packet.header.protocol = 6;  // TCP
    
    printf("Network packet analysis:\n");
    printf("IP Version: %d\n", packet.header.version);
    printf("Header Length: %d\n", packet.header.headerLength);
    printf("Protocol: %d (TCP)\n", packet.header.protocol);
    printf("Total Length: %d bytes\n", packet.header.totalLength);
    
    printf("Raw packet bytes: ");
    for (int i = 0; i < 8; i++) {  // Show first 8 bytes
        printf("%02X ", packet.rawData[i]);
    }
    printf("...\n\n");
    
    // Configuration system
    printf("Configuration System Example:\n");
    
    enum ConfigType { CONFIG_INT, CONFIG_FLOAT, CONFIG_STRING };
    
    struct Config {
        char name[30];
        enum ConfigType type;
        union {
            int intValue;
            float floatValue;
            char stringValue[50];
        } data;
    };
    
    struct Config settings[3] = {
        {"max_connections", CONFIG_INT, {.intValue = 100}},
        {"timeout_seconds", CONFIG_FLOAT, {.floatValue = 30.5f}},
        {"server_name", CONFIG_STRING, {.stringValue = "WebServer1"}}
    };
    
    printf("Configuration Settings:\n");
    for (int i = 0; i < 3; i++) {
        printf("%-20s: ", settings[i].name);
        
        switch (settings[i].type) {
            case CONFIG_INT:
                printf("%d (integer)\n", settings[i].data.intValue);
                break;
            case CONFIG_FLOAT:
                printf("%.1f (float)\n", settings[i].data.floatValue);
                break;
            case CONFIG_STRING:
                printf("\"%s\" (string)\n", settings[i].data.stringValue);
                break;
        }
    }
    printf("\n");
    
    printf("7. UNION vs STRUCTURE COMPARISON:\n");
    
    // Structure - all members exist simultaneously
    struct PersonStruct {
        char name[20];
        int age;
        float salary;
    };
    
    // Union - only one member active at a time
    union PersonUnion {
        char name[20];
        int age;
        float salary;
    };
    
    struct PersonStruct ps = {"Alice", 30, 50000.0f};
    union PersonUnion pu;
    
    printf("Structure (all members active):\n");
    printf("Size: %zu bytes\n", sizeof(ps));
    printf("Name: %s, Age: %d, Salary: %.2f\n", ps.name, ps.age, ps.salary);
    
    printf("\nUnion (one member active at a time):\n");
    printf("Size: %zu bytes\n", sizeof(pu));
    
    strcpy(pu.name, "Bob");
    printf("After setting name: \"%s\"\n", pu.name);
    
    pu.age = 25;
    printf("After setting age: %d (name is now corrupted)\n", pu.age);
    
    pu.salary = 45000.0f;
    printf("After setting salary: %.2f (age is now corrupted)\n", pu.salary);
    printf("\n");
    
    printf("8. COMMON PITFALLS AND BEST PRACTICES:\n");
    
    printf("Common mistakes:\n");
    printf("1. Reading from a union member that wasn't the last one written\n");
    printf("2. Forgetting to use a tag to track active member\n");
    printf("3. Assuming all members are always valid\n");
    printf("4. Not considering endianness in type punning\n");
    
    printf("\nBest practices:\n");
    printf("1. Always use a tag to track which member is active\n");
    printf("2. Initialize unions properly\n");
    printf("3. Be careful with pointer aliasing\n");
    printf("4. Document which member should be used when\n");
    printf("5. Consider using unions for memory-constrained systems\n");
    
    printf("\n=== UNION SUMMARY ===\n");
    printf("Structures: Members have separate memory locations\n");
    printf("Unions: Members share the same memory location\n");
    printf("Use unions when you need to save memory and only one\n");
    printf("member will be active at a time.\n");
    
    return 0;
}