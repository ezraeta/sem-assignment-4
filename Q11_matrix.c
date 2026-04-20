#include <stdio.h>
int main() {
    int r, c, i, j, k;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    int A[r][c], B[r][c];
    printf("Enter matrix A:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &A[i][j]);
    printf("Enter matrix B:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &B[i][j]);
    printf("Addition:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++)
            printf("%d ", A[i][j] + B[i][j]);
        printf("\n");
    }
    if (r == c) {
        printf("Multiplication:\n");
        int mul[r][r];
        for (i = 0; i < r; i++)
            for (j = 0; j < r; j++) {
                mul[i][j] = 0;
                for (k = 0; k < c; k++)
                    mul[i][j] += A[i][k] * B[k][j];
            }
        for (i = 0; i < r; i++) {
            for (j = 0; j < r; j++)
                printf("%d ", mul[i][j]);
            printf("\n");
        }
    } else {
        printf("Multiplication not possible (non-square matrices for this program).\n");
    }
    printf("Transpose of A:\n");
    for (i = 0; i < c; i++) {
        for (j = 0; j < r; j++)
            printf("%d ", A[j][i]);
        printf("\n");
    }
    return 0;
}
