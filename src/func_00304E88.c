extern u8 D_0047E1F1[];

static inline s32 lower(s32 c)
{
    return (*(u8 *)((u32)D_0047E1F1 + c) & 1) ? c + ('a' - 'A') : c;
}

s32 func_00304E88(const s8 *a, const s8 *b, u32 n)
{
    if (n == 0)
        return 0;

    for (;;) {
        if (--n == (u32)-1 || lower(*a) != lower(*b))
            break;
        if (n == 0 || !*a || !*b)
            break;
        a++;
        b++;
    }

    return lower((u8)*a) - lower((u8)*b);
}
