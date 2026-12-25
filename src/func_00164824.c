void func_00164824(u8 *a, s32 *x, s32 *y, s32 v) {
    s32 *src = (s32 *)(a + 0xA10);
    s32 *out;
    u32 i;
    if (*(s32 *)(a + 0x944) != 0) {
        for (i = 0; i < 4; i++) {
            out = (s32 *)(i * sizeof(*out) + (u32)x);
            *out = v;
            y[i] = *src++;
        }
    } else {
        i = 0;
fill_y:
        out = (s32 *)(i * sizeof(*out) + (u32)y);
        *out = v;
        x[i] = *src++;
        if (++i < 4)
            goto fill_y;
    }
}
