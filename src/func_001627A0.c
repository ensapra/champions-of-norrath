typedef struct {
    u8 pad[8];
    s16 count;
    u8 reserved[6];
    s16 bones[][3][4];
} BoneTable;

extern s32 func_00161DF0(void *, s32);
extern BoneTable D_006CA1C0;

void func_001627A0(BoneTable **state, s32 bone, f32 *out)
{
    BoneTable *base;
    s32 last, row, col;

    if (*state == NULL)
        func_00161DF0(state, 0);
    base = *state;
    if (base == NULL)
        base = &D_006CA1C0;

    last = base->count - 1;
    {
        s32 zero = 0;
        if (bone <= zero)
            bone = zero;
    }
    if (bone >= last)
        bone = last;
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 3; col++) {
            out[row * 3 + col] = base->bones[bone][col][row] * (1.0f / 4096.0f);
        }
    }

    out[9]  = base->bones[bone][0][3] * (1.0f / 64.0f);
    out[10] = base->bones[bone][1][3] * (1.0f / 64.0f);
    out[11] = base->bones[bone][2][3] * (1.0f / 64.0f);
}
