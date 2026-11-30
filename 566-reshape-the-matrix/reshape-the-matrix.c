#include <stdlib.h>

int** matrixReshape(int** mat, int matSize, int* matColSize, int r, int c, int* returnSize, int** returnColumnSizes) {
    int m = matSize;
    int n = (m > 0 && matColSize != NULL) ? matColSize[0] : 0;
    int total = m * n;

    if (total != r * c || r <= 0 || c <= 0) {
        *returnSize = m;
        *returnColumnSizes = (int*)malloc(m * sizeof(int));
        for (int i = 0; i < m; i++) {
            (*returnColumnSizes)[i] = matColSize[i];
        }
        return mat;
    }

    *returnSize = r;
    *returnColumnSizes = (int*)malloc(r * sizeof(int));
    int** reshaped = (int**)malloc(r * sizeof(int*));

    for (int i = 0; i < r; i++) {
        (*returnColumnSizes)[i] = c;
        reshaped[i] = (int*)malloc(c * sizeof(int));
    }

    for (int idx = 0; idx < total; idx++) {
        reshaped[idx / c][idx % c] = mat[idx / n][idx % n];
    }

    return reshaped;
}