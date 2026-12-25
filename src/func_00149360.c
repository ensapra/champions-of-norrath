s32 func_00149360(u8 **pp) {
    u8 *p = *pp;
    s32 b = *p++;
    s32 c;
    s32 m, x;
    if ((s8)b >= 0) {
        c = b;
    } else {
        c = -1;
        x = (u8)(b - 0xc2) < 0x33;
        if (x) {
            c = b & 127;
            m = 64;
        continuation:
            x = *p++ & 63;
            b = m - 1;
            m <<= 5;
            c &= b;
            b = c << 6;
            c = b | x;
            if (c >= m)
                goto continuation;
        }
    }
    *pp = p;
    return c;
}
