void func_00152C8C(s32, void *);

void func_0015BDB4(u8 *obj, u8 index, s32 *x, s32 *y, s32 *z) {
    s16 buf[8];
    f32 scale, t;

    if ((s8)index >= 0) {
        func_00152C8C(index, buf);
        *x = buf[6];
        *y = buf[4];
        *z = buf[5];
    } else {
        *x = 0;
        *y = 0;
        *z = 0;
    }

    scale = *(f32 *)(obj + 0xCA4);
    *x = (f32)*x * scale;
    t = *y;
    *y = t * scale;
    t = *z;
    t *= scale;
    *z = t;
}
