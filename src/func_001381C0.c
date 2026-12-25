extern u32 func_00304CFC(char *src);
extern void *func_00301FFC(void *dst, const void *src, u32 size);
extern s32 D_004839F8;

s32 func_001381C0(s32 *dst, char *src, s32 packed)
{
    s32 len = func_00304CFC(src);

    if (packed) {
        dst[(u32)len >> 2] = 0;
        func_00301FFC(dst, src, (u32)len);
        if (D_004839F8) {
            for (len /= 4; len >= 0; --len) {
                u8 *p = (u8 *)dst + len * 4;
                u32 temp = p[0];
                p[0] = p[3];
                p[3] = temp;
                temp = p[1];
                p[1] = p[2];
                p[2] = temp;
            }
        }
    } else {
        s32 i;
        for (i = 0; i < len; ++i) {
            dst[i] = src[i];
        }
        dst[len] = 0;
    }
    return 0;
}
