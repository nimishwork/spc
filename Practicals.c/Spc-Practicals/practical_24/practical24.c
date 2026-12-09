#include <stdio.h>

int main(void)
{
    int A[2][3], B[3][2], C[2][2];
    int r1 = 2, c1 = 3, r2 = 3, c2 = 2;
    int i, j, k;

    printf("Enter matrix A (2 x 3):\n");
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            scanf("%d", &A[i][j]);

    printf("Enter matrix B (3 x 2):\n");
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            scanf("%d", &B[i][j]);

    /* Multiply A and B */
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            C[i][j] = 0;
            for (k = 0; k < c1; k++)
                C[i][j] += A[i][k] * B[k][j];
        }
    }

    printf("\nProduct matrix C = A x B (2 x 2):\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++)
            printf("%6d", C[i][j]);
        printf("\n");
    }
    return 0;
}
