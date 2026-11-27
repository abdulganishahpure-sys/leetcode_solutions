int** matrixReshape(int** mat, int matSize, int* matColSize, int r, int c, int* returnSize, int** returnColumnSizes){
    int m = matSize, n = matColSize[0];
    if (m * n != r * c) { r = m; c = n; }  // invalid: return original
    *returnSize = r;
    *returnColumnSizes = malloc(r * sizeof(int));
    int** res = malloc(r * sizeof(int*));
    for (int i = 0; i < r; i++) {
        (*returnColumnSizes)[i] = c;
        res[i] = malloc(c * sizeof(int));
        for (int j = 0; j < c; j++) {
            int k = i * c + j;
            res[i][j] = mat[k / n][k % n];
        }
    }
    return res;
}