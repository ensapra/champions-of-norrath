extern char func_010EB2C0[];
extern s32 func_001CE218[];
extern u32 func_001A444C(void *src);
extern char *func_001A24AC(void *dst, void *src, s32 length);
extern s32 iSignalSema(s32 id);

void func_0017ACA8(char *dst)
{
    if (dst != NULL) {
        char *src = (char *)((u32)(func_010EB2C0 + 0x940) | 0x20000000);
        s32 length = func_001A444C(src) < 0x400 ? func_001A444C(src) : 0x3FF;

        func_001A24AC(dst, (void *)((u32)(func_010EB2C0 + 0x940) | 0x20000000), length);
        dst[length] = '\0';
    }

    iSignalSema(func_001CE218[0x2270 / sizeof(s32)]);
}
