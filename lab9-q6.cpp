#include <stdio.h>
#define SIZE 10

void inputMatrix(int matrix[SIZE][SIZE],int rows,int cols) {
    int i,j;
    for (i=0; i<rows; i++) {
        for (j=0; j<cols; j++) {
            scanf("%d",&matrix[i][j]);
        }
    }
}

void multiplyMatrices(int a[SIZE][SIZE], int b[SIZE][SIZE], int result[SIZE][SIZE], int r1, int c1, int c2) {
    int i,j,k;
    for (i=0;i<r1; i++) {
        for (j=0; j<c2; j++) {
            result[i][j]=0;
            for (k=0; k<c1; k++) {
                result[i][j]+=a[i][k]*b[k][j];
            }
        }
    }
}

void displayMatrix(int matrix[SIZE][SIZE], int rows, int cols) {
    int i,j;
    for (i=0; i<rows; i++) {
        for (j=0; j<cols; j++) {
            printf("%d\t",matrix[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int a[SIZE][SIZE], b[SIZE][SIZE], result[SIZE][SIZE];
    int r1, c1, r2, c2;

    printf("Enter rows and columns for first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns for second matrix: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Matrix multiplication not possible. Columns of first must equal rows of second.\n");
        return 0;
    }
    printf("\nEnter elements of first matrix:\n");
    inputMatrix(a, r1, c1);
    printf("\nEnter elements of second matrix:\n");
    inputMatrix(b, r2, c2);

    multiplyMatrices(a, b, result, r1, c1, c2);

    printf("\nFirst Matrix:\n");
    displayMatrix(a, r1, c1);
    printf("\nSecond Matrix:\n");
    displayMatrix(b, r2, c2);

    printf("\nResultant Matrix (A x B):\n");
    displayMatrix(result, r1, c2);

    return 0;
}

