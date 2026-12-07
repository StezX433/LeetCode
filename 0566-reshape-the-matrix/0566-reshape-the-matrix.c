
int** matrixReshape(int** mat, int matSize, int* matColSize,
                    int r, int c, int* returnSize,
                    int** returnColumnSizes) {

    int m = matSize;
    int n = matColSize[0];

    // Check if reshaping is possible
    if (m * n != r * c) {
        *returnSize = m;

        *returnColumnSizes = malloc(m * sizeof(int));

        for (int i = 0; i < m; i++) {
            (*returnColumnSizes)[i] = n;
        }

        return mat;
    }

    // Allocate new matrix
    int** ans = malloc(r * sizeof(int*));
    *returnColumnSizes = malloc(r * sizeof(int));

    for (int i = 0; i < r; i++) {
        ans[i] = malloc(c * sizeof(int));
        (*returnColumnSizes)[i] = c;
    }

    *returnSize = r;

    // Reshape
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {

            int index = i * n + j;

            int newRow = index / c;
            int newCol = index % c;

            ans[newRow][newCol] = mat[i][j];
        }
    }

    return ans;
}
