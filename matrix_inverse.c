#include <stdio.h>

int main() {
    int n, i, j, k;
    float matrix[10][11]; 

    printf("Enter number of variables: ");
    scanf("%d", &n);

    printf("Enter the augmented matrix coefficients (each row %d numbers including constant):\n", n+1);
    for (i = 0; i < n; i++) {
        for (j = 0; j <= n; j++) {
            scanf("%f", &matrix[i][j]);
        }
    }
    for (i = 0; i < n; i++) {
        // Partial pivoting
        for (k = i+1; k < n; k++) {
            if (matrix[i][i] == 0) {
                printf("Mathematical Error! Pivot element is zero.\n");
                return 0;
            }
        }

        for (k = i+1; k < n; k++) {
            float factor = matrix[k][i] / matrix[i][i];
            for (j = i; j <= n; j++) {
                matrix[k][j] -= factor * matrix[i][j];
            }
        }
    }

    
    float solution[10];
    for (i = n-1; i >= 0; i--) {
        solution[i] = matrix[i][n];
        for (j = i+1; j < n; j++) {
            solution[i] -= matrix[i][j] * solution[j];
        }
        solution[i] /= matrix[i][i];
    }
    printf("\nSolution:\n");
    for (i = 0; i < n; i++) {
        printf("x%d = %.2f\n", i+1, solution[i]);
    }

    return 0;
}
