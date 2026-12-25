typedef struct {
    f32 m[4][4];
} Matrix;

extern s32 D_001D0370[];
extern Matrix D_001D0380[];
extern Matrix D_010EABF0[];
s32 func_00192560(Matrix *dest, const Matrix *src);
s32 func_00192708(Matrix *dest);

s32 func_00177070(Matrix *out)
{
    s32 result;
    s32 index = --D_001D0370[0];

    if (index >= 0) {
        func_00192560(out, &D_010EABF0[index]);
        if (D_001D0370[0] == 0)
            result = func_00192708(D_001D0380);
        else
            result = func_00192560(D_001D0380, out);
        return result;
    }
}
