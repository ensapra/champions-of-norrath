extern s32 D_004449F4[];
extern s32 D_008E1BE8[6];
void *func_003021B0(void *dest, s32 value, s32 size);

s32 func_002D92C0(void) {
    D_004449F4[0] = 0;
    func_003021B0(D_008E1BE8, 0, sizeof(D_008E1BE8[0]));
    return 0;
}
