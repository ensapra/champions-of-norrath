s32 func_00111B90(void *, void *);
s64 func_0016C970(s32, s32);
s32 func_001F6240(void *a, u8 *b) {
    u8 *p = b;
    u8 *base;
    s32 v;
    base = p;
    p += func_00111B90(a, p);
    p += 4;
    *(s32 *)((u8 *)a + 0x3C0) = *(s32 *)(p - 4);
    p += 4;
    v = *(s32 *)(p - 4);
    *(volatile s8 *)((u8 *)a + 0x9C) = 0;
    *(s32 *)((u8 *)a + 0xF4) = 0;
    *(s8 *)((u8 *)a + 0x450) = v;
    if ((s8)v == 2) {
        *(volatile s8 *)((u8 *)a + 0x9C) = 6;
        *(volatile s32 *)((u8 *)a + 0xF4) = 1;
    }
    *(s64 *)((u8 *)a + 0x228) = func_0016C970(*(s32 *)(*(u8 **)((u8 *)a + 0x24) + 0xC), *(s32 *)((u8 *)a + 0xF4));
    if (*(s16 *)((u8 *)a + 0x23C) == 10) {
        *(s32 *)((u8 *)a + 0x3C0) = 0;
    }
    return p - base;
}
