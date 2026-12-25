extern const u8 D_0047E1F0[];

s32 func_00155AB8(const char *text, const char *prefix)
{
    s32 c1, c2, n1, n2;

    while (*prefix) {
        c2 = (s8)*(const u8 *)prefix++;
        c1 = *text++;
        n1 = c1;
        if ((D_0047E1F0 + 1)[c1] & 1)
            n1 = c1 + 0x20;
        n2 = c2;
        if ((D_0047E1F0 + 1)[c2] & 1)
            n2 = c2 + 0x20;
        if (n1 != n2)
            return 1;
    }
    return 0;
}
