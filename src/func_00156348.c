typedef struct { f32 m[4][3]; } Matrix34;
typedef struct { f32 m[4][4]; } Matrix44;

Matrix44 *func_00156348(Matrix44 *dst, Matrix34 *a, Matrix44 *b) {
    Matrix44 result;
    s32 i, j;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            result.m[i][j] = a->m[i][0] * b->m[0][j] +
                             a->m[i][1] * b->m[1][j] +
                             a->m[i][2] * b->m[2][j];
        }
    }
    for (j = 0; j < 4; j++) {
        result.m[i][j] = a->m[i][0] * b->m[0][j] +
                         a->m[i][1] * b->m[1][j] +
                         a->m[i][2] * b->m[2][j] +
                         b->m[3][j];
    }
    *dst = result;
    return dst;
}
