#include <stdlib.h>

int** transpose(int** matrix, int matrixSize, int* matrixColSize, int* returnSize, int** returnColumnSizes) {
    int m = matrixSize;
    int n = (m > 0 && matrixColSize != NULL) ? matrixColSize[0] : 0;

    *returnSize = n;
    *returnColumnSizes = (int*)malloc(n * sizeof(int));
    int** result = (int**)malloc(n * sizeof(int*));

    for (int j = 0; j < n; j++) {
        (*returnColumnSizes)[j] = m;
        result[j] = (int*)malloc(m * sizeof(int));
        for (int i = 0; i < m; i++) {
            result[j][i] = matrix[i][j];
        }
    }

    return result;
}