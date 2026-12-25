extern u8 jtbl_004C006C[];
extern s32 D_0110B000[];
extern s32 D_0110B040[];
extern s32 D_0110B080[];
s32 func_001B08B0(void *, s32, s32, void *, s32, void *, s32, s32, s32);


s32 func_001B47E8(s32 a, s32 b, s32 c)
{
    if (*(s32 *)(jtbl_004C006C + 0x3F48) < 0) {
        return 0;
    }
    D_0110B080[0] = b;
    D_0110B080[1] = a;
    D_0110B080[2] = c;
    if (func_001B08B0(D_0110B000, 4, 0, D_0110B080, 0xC, D_0110B040, 4, 0, 0) < 0) {
        return 0;
    }
    return D_0110B040[0];
}
