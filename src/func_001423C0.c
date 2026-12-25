extern s32 D_010D444C[];
extern s32 D_010D4468[];
extern s32 D_010D446C[];
extern s32 D_010D4478[];
void func_00149AE4(s32, s32);

void func_001423C0(s32 unused, s64 direction)
{
    switch ((s32)direction) {
    case 0:
        --D_010D4478[0];
        if (D_010D4478[0] < 0)
            D_010D4478[0] = 0;
        if (D_010D4478[0] > D_010D446C[0] - D_010D4468[0])
            D_010D4478[0] = D_010D446C[0] - D_010D4468[0];
        func_00149AE4(D_010D444C[0], D_010D4478[0]);
        break;
    case 1:
        ++D_010D4478[0];
        if (D_010D4478[0] < 0)
            D_010D4478[0] = 0;
        if (D_010D4478[0] > D_010D446C[0] - D_010D4468[0])
            D_010D4478[0] = D_010D446C[0] - D_010D4468[0];
        func_00149AE4(D_010D444C[0], D_010D4478[0]);
        break;
    }
}
