extern s32 D_01107D64[];
extern s32 D_01107D6C[];

void func_001AFB48(s32 i) {
    if (i < 0) {
        *(s32 *)((i & 0x7FFFFFFF) * 12 + D_01107D64[0]) = 0;
        return;
    }
    *(s32 *)(i * 12 + D_01107D6C[0]) = 0;
}
