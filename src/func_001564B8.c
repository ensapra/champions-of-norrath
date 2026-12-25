typedef struct {
    f32 m[4][3];
} Matrix34;

Matrix34 *func_001564B8(Matrix34 *dst, Matrix34 *vec, Matrix34 *mat) {
    Matrix34 scratch;
    s32 i, j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scratch.m[i][j] =
                vec->m[i][0] * mat->m[0][j] +
                vec->m[i][1] * mat->m[1][j] +
                vec->m[i][2] * mat->m[2][j];
        }
    }
    for (j = 0; j < 3; j++) {
        scratch.m[i][j] =
            vec->m[i][0] * mat->m[0][j] +
            vec->m[i][1] * mat->m[1][j] +
            vec->m[i][2] * mat->m[2][j] + mat->m[3][j];
    }
    *dst = scratch;
    return dst;
}
