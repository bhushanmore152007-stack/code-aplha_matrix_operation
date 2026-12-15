#include <stdio.h>

#define MAX 10

// Function prototypes
void inputMatrix(int matrix[MAX][MAX], int rows, int cols, char name);
void displayMatrix(int matrix[MAX][MAX], int rows, int cols);
void addMatrices(int A[MAX][MAX], int B[MAX][MAX], int result[MAX][MAX], int rows, int cols);
void multiplyMatrices(int A[MAX][MAX], int B[MAX][MAX], int result[MAX][MAX], int r1, int c1, int c2);
void transposeMatrix(int matrix[MAX][MAX], int result[MAX][MAX], int rows, int cols);

int main() {
    int A[MAX][MAX], B[MAX][MAX], result[MAX][MAX];
    int r1, c1, r2, c2, choice;

    printf("Matrix Operations Menu:\n");
    printf("1. Matrix Addition\n");
    printf("2. Matrix Multiplication\n");
    printf("3. Matrix Transpose\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter rows and columns for matrices (max %d): ", MAX);
            scanf("%d %d", &r1, &c1);

            if (r1 <= 0 || c1 <= 0 || r1 > MAX || c1 > MAX) {
                printf("Invalid matrix dimensions.\n");
                return 1;
            }

            inputMatrix(A, r1, c1, 'A');
            inputMatrix(B, r1, c1, 'B');

            addMatrices(A, B, result, r1, c1);

            printf("\nResult of Matrix Addition:\n");
            displayMatrix(result, r1, c1);
            break;

        case 2:
            printf("Enter rows and columns for Matrix A (max %d): ", MAX);
            scanf("%d %d", &r1, &c1);
            printf("Enter rows and columns for Matrix B (max %d): ", MAX);
            scanf("%d %d", &r2, &c2);

            if (r1 <= 0 || c1 <= 0 || r2 <= 0 || c2 <= 0 ||
                r1 > MAX || c1 > MAX || r2 > MAX || c2 > MAX) {
                printf("Invalid matrix dimensions.\n");
                return 1;
            }

            if (c1 != r2) {
                printf("Error: Matrix multiplication not possible (columns of A must equal rows of B).\n");
                return 1;
            }

            inputMatrix(A, r1, c1, 'A');
            inputMatrix(B, r2, c2, 'B');

            multiplyMatrices(A, B, result, r1, c1, c2);

            printf("\nResult of Matrix Multiplication:\n");
            displayMatrix(result, r1, c2);
            break;

        case 3:
            printf("Enter rows and columns for the matrix (max %d): ", MAX);
            scanf("%d %d", &r1, &c1);

            if (r1 <= 0 || c1 <= 0 || r1 > MAX || c1 > MAX) {
                printf("Invalid matrix dimensions.\n");
                return 1;
            }

            inputMatrix(A, r1, c1, 'A');
            transposeMatrix(A, result, r1, c1);

            printf("\nOriginal Matrix:\n");
            displayMatrix(A, r1, c1);

            printf("\nTranspose of Matrix:\n");
            displayMatrix(result, c1, r1);
            break;

        default:
            printf("Invalid choice! Please select 1, 2, or 3.\n");
            break;
    }

    return 0;
}

// Function to take matrix input from user
void inputMatrix(int matrix[MAX][MAX], int rows, int cols, char name) {
    printf("\nEnter elements of Matrix %c (%dx%d):\n", name, rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }
}

// Function to display a matrix
void displayMatrix(int matrix[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
}

// Function to add two matrices
void addMatrices(int A[MAX][MAX], int B[MAX][MAX], int result[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[i][j] = A[i][j] + B[i][j];
        }
    }
}

// Function to multiply two matrices
void multiplyMatrices(int A[MAX][MAX], int B[MAX][MAX], int result[MAX][MAX], int r1, int c1, int c2) {
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            result[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

// Function to find the transpose of a matrix
void transposeMatrix(int matrix[MAX][MAX], int result[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[j][i] = matrix[i][j];
        }
    }
}
