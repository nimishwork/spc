
#include <stdio.h>

int main(void)
{
    int A[2][3], T[3][2];
    int rows = 2, cols = 3, i, j;

    printf("Enter matrix A (2 x 3):\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &A[i][j]);

    /* Transpose: T[j][i] = A[i][j] */
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            T[j][i] = A[i][j];

    printf("\nOriginal matrix (2 x 3):\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++)
            printf("%4d", A[i][j]);
        printf("\n");
    }

    printf("\nTranspose (3 x 2):\n");
    for (i = 0; i < cols; i++) {
        for (j = 0; j < rows; j++)
            printf("%4d", T[i][j]);
        printf("\n");
    }
    return 0;
}
