#include <stdio.h>
void inputMatrix(double matrix[4][4]);
void printMatrix(double matrix[4][4]);
void transpose(double matrix[4][4], double result[4][4]);
double determinant(double matrix[4][4], int n);
void cofactor(double matrix[4][4], double temp[4][4], int p, int q, int n);
void adjoint(double matrix[4][4], double adj[4][4]);
int inverse(double matrix[4][4], double inverse[4][4]);
void addMatrices(double mat1[4][4], double mat2[4][4], double result[4][4]);

int main() {
    double matrix[4][4];
    double invMatrix[4][4];
    double resultMatrix[4][4];

    printf("Enter the elements of a 4x4 matrix:\n");
    inputMatrix(matrix);

    if (inverse(matrix, invMatrix)) {
       
        addMatrices(matrix, invMatrix, resultMatrix);

        printf("The final result matrix is:\n");
        printMatrix(resultMatrix);
    } else {
        printf("Matrix is singular and cannot be inverted.\n");
    }

    return 0;
}

void inputMatrix(double matrix[4][4]) {
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%lf", &matrix[i][j]);
        }
    }
}

void printMatrix(double matrix[4][4]) {
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j <4; j++) {
            printf("%6.2f ", matrix[i][j]);
        }
        printf("\n");
    }
}

double determinant(double matrix[4][4], int n) {
    double det = 0;
    if (n == 1) {
        return matrix[0][0];
    }
    double temp[4][4];
    int sign = 1;
    for (int f = 0; f < n; f++) {
        cofactor(matrix, temp, 0, f, n);
        det += sign * matrix[0][f] * determinant(temp, n - 1);
        sign = -sign;
    }
    return det;
}

void cofactor(double matrix[4][4], double temp[4][4], int p, int q, int n) {
    int i = 0, j = 0;
    for (int row = 0; row < n; row++) {
        for (int col = 0; col < n; col++) {
            if (row != p && col != q) {
                temp[i][j++] = matrix[row][col];
                if (j == n - 1) {
                    j = 0;
                    i++;
                }
            }
        }
    }
}

void adjoint(double matrix[4][4], double adj[4][4]) {
    double temp[4][4];
    int sign = 1;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cofactor(matrix, temp, i, j,4);
            sign = ((i + j) % 2 == 0) ? 1 : -1;
            adj[j][i] = sign * determinant(temp,4- 1); 
        }
    }
}

int inverse(double matrix[4][4], double inverse[4][4]) {
    double det = determinant(matrix, 4);
    if (det == 0) {
        return 0; 
    }
    double adj[4][4];
    adjoint(matrix, adj);
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j <4; j++) {
            inverse[i][j] = adj[i][j] / det;
        }
    }
    return 1;
}

void addMatrices(double mat1[4][4], double mat2[4][4], double result[4][4]) {
    for (int i = 0; i <4; i++) {
        for (int j = 0; j <4; j++) {
            result[i][j] = mat1[i][j] + mat2[i][j];
        }
    }
}
