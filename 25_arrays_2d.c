/*
 * TWO-DIMENSIONAL ARRAYS (MATRICES) IN C
 * Arrays of arrays - used to represent matrices, tables, grids
 */

#include <stdio.h>

int main() {
    printf("=== TWO-DIMENSIONAL ARRAYS ===\n\n");
    
    /*
     * 2D ARRAY SYNTAX:
     * data_type array_name[rows][columns];
     * data_type array_name[rows][columns] = {{row1}, {row2}, ...};
     */
    
    printf("1. 2D ARRAY DECLARATION AND INITIALIZATION:\n");
    
    // Different ways to declare and initialize 2D arrays
    int matrix1[3][3];                                    // Declaration only
    int matrix2[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}}; // Full initialization
    int matrix3[2][4] = {{1, 2}, {3, 4}};               // Partial initialization
    int matrix4[][3] = {{10, 20, 30}, {40, 50, 60}};    // Rows determined by initializer
    
    printf("Matrix dimensions:\n");
    printf("matrix2: %zu × %zu\n", sizeof(matrix2)/sizeof(matrix2[0]), sizeof(matrix2[0])/sizeof(matrix2[0][0]));
    printf("matrix3: %zu × %zu\n", sizeof(matrix3)/sizeof(matrix3[0]), sizeof(matrix3[0])/sizeof(matrix3[0][0]));
    printf("matrix4: %zu × %zu\n", sizeof(matrix4)/sizeof(matrix4[0]), sizeof(matrix4[0])/sizeof(matrix4[0][0]));
    printf("\n");
    
    // Manual initialization of matrix1
    printf("Initializing matrix1 manually:\n");
    int value = 1;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            matrix1[i][j] = value++;
        }
    }
    
    printf("2. DISPLAYING 2D ARRAYS:\n");
    
    printf("Matrix2 (3×3):\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%3d ", matrix2[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    
    printf("Matrix1 (initialized manually):\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%3d ", matrix1[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    
    printf("Matrix3 (2×4, partial init):\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%3d ", matrix3[i][j]);  // Uninitialized elements are 0
        }
        printf("\n");
    }
    printf("\n");
    
    printf("3. MATRIX INPUT AND OUTPUT:\n");
    
    int studentScores[3][4];  // 3 students, 4 subjects
    
    // Sample data for demonstration
    int sampleScores[3][4] = {{85, 90, 78, 92}, {88, 85, 90, 87}, {92, 89, 85, 94}};
    
    printf("Entering scores for 3 students (4 subjects each):\n");
    for (int student = 0; student < 3; student++) {
        printf("Student %d scores: ", student + 1);
        for (int subject = 0; subject < 4; subject++) {
            studentScores[student][subject] = sampleScores[student][subject];
            printf("%d ", studentScores[student][subject]);
        }
        printf("\n");
    }
    printf("\n");
    
    // Display in table format
    printf("Score Table:\n");
    printf("Student  Sub1  Sub2  Sub3  Sub4  Total  Average\n");
    printf("-------  ----  ----  ----  ----  -----  -------\n");
    
    for (int i = 0; i < 3; i++) {
        int total = 0;
        printf("   %d     ", i + 1);
        
        for (int j = 0; j < 4; j++) {
            printf("%4d  ", studentScores[i][j]);
            total += studentScores[i][j];
        }
        
        float average = (float)total / 4;
        printf("%5d   %6.2f\n", total, average);
    }
    printf("\n");
    
    printf("4. MATRIX OPERATIONS:\n");
    
    int matA[2][2] = {{1, 2}, {3, 4}};
    int matB[2][2] = {{5, 6}, {7, 8}};
    int result[2][2];
    
    printf("Matrix A:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%3d ", matA[i][j]);
        }
        printf("\n");
    }
    
    printf("\nMatrix B:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%3d ", matB[i][j]);
        }
        printf("\n");
    }
    
    // Matrix Addition
    printf("\nMatrix Addition (A + B):\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            result[i][j] = matA[i][j] + matB[i][j];
            printf("%3d ", result[i][j]);
        }
        printf("\n");
    }
    
    // Matrix Multiplication
    printf("\nMatrix Multiplication (A × B):\n");
    int product[2][2];
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            product[i][j] = 0;
            for (int k = 0; k < 2; k++) {
                product[i][j] += matA[i][k] * matB[k][j];
            }
            printf("%3d ", product[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    
    printf("5. MATRIX TRANSPOSE:\n");
    
    int original[3][2] = {{1, 2}, {3, 4}, {5, 6}};
    int transpose[2][3];
    
    printf("Original matrix (3×2):\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%3d ", original[i][j]);
        }
        printf("\n");
    }
    
    // Calculate transpose
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 2; j++) {
            transpose[j][i] = original[i][j];
        }
    }
    
    printf("\nTranspose matrix (2×3):\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%3d ", transpose[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    
    printf("6. SEARCHING IN 2D ARRAYS:\n");
    
    int searchMatrix[4][4] = {
        {10, 20, 30, 40},
        {15, 25, 35, 45},
        {27, 29, 37, 48},
        {32, 33, 39, 50}
    };
    
    int target = 35;
    int found = 0;
    int foundRow, foundCol;
    
    printf("Matrix:\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%3d ", searchMatrix[i][j]);
        }
        printf("\n");
    }
    
    printf("\nSearching for %d:\n", target);
    
    // Linear search in 2D array
    for (int i = 0; i < 4 && !found; i++) {
        for (int j = 0; j < 4; j++) {
            printf("Checking [%d][%d]: %d ", i, j, searchMatrix[i][j]);
            if (searchMatrix[i][j] == target) {
                printf("- FOUND!\n");
                found = 1;
                foundRow = i;
                foundCol = j;
                break;
            }
            printf("- No match\n");
        }
    }
    
    if (found) {
        printf("Element %d found at position [%d][%d]\n", target, foundRow, foundCol);
    } else {
        printf("Element %d not found\n", target);
    }
    printf("\n");
    
    printf("7. PRACTICAL APPLICATIONS:\n");
    
    // Tic-tac-toe board
    printf("Tic-Tac-Toe Board:\n");
    char board[3][3] = {{'X', 'O', 'X'}, {'O', 'X', 'O'}, {'X', 'X', 'O'}};
    
    printf("   0   1   2\n");
    for (int i = 0; i < 3; i++) {
        printf("%d  ", i);
        for (int j = 0; j < 3; j++) {
            printf("%c", board[i][j]);
            if (j < 2) printf(" | ");
        }
        printf("\n");
        if (i < 2) printf("  ---|---|---\n");
    }
    
    // Sales data analysis
    printf("\nSales Data (4 quarters, 3 products):\n");
    int sales[4][3] = {
        {1000, 1500, 1200},  // Q1
        {1100, 1600, 1300},  // Q2
        {1200, 1700, 1400},  // Q3
        {1300, 1800, 1500}   // Q4
    };
    
    char quarters[][3] = {"Q1", "Q2", "Q3", "Q4"};
    char products[][10] = {"Product A", "Product B", "Product C"};
    
    printf("        Product A  Product B  Product C  Total\n");
    printf("        ---------  ---------  ---------  -----\n");
    
    int grandTotal = 0;
    for (int q = 0; q < 4; q++) {
        int quarterTotal = 0;
        printf("%s      ", quarters[q]);
        
        for (int p = 0; p < 3; p++) {
            printf("%9d  ", sales[q][p]);
            quarterTotal += sales[q][p];
        }
        
        printf("%5d\n", quarterTotal);
        grandTotal += quarterTotal;
    }
    
    // Product totals
    printf("        ---------  ---------  ---------  -----\n");
    printf("Total   ");
    for (int p = 0; p < 3; p++) {
        int productTotal = 0;
        for (int q = 0; q < 4; q++) {
            productTotal += sales[q][p];
        }
        printf("%9d  ", productTotal);
    }
    printf("%5d\n", grandTotal);
    printf("\n");
    
    printf("8. MULTI-DIMENSIONAL ARRAY MEMORY LAYOUT:\n");
    
    int demo[2][3] = {{1, 2, 3}, {4, 5, 6}};
    
    printf("2D array elements and their memory addresses:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            printf("demo[%d][%d] = %d at address %p\n", 
                   i, j, demo[i][j], (void*)&demo[i][j]);
        }
    }
    
    printf("\nArray is stored row by row in memory (row-major order)\n");
    printf("Total memory used: %zu bytes\n", sizeof(demo));
    printf("\n");
    
    printf("=== 2D ARRAY CHARACTERISTICS ===\n");
    printf("1. Stored in row-major order in memory\n");
    printf("2. array[i][j] accesses element at row i, column j\n");
    printf("3. First dimension can be omitted in initialization\n");
    printf("4. When passed to functions, first dimension can be omitted\n");
    printf("5. Memory allocation: rows × columns × sizeof(data_type)\n");
    printf("6. Useful for matrices, tables, grids, and game boards\n");
    
    return 0;
}