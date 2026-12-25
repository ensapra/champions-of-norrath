extern s32 func_003044FC(s8 *, s8 *) __attribute__((pure));
extern void *func_00304640(s8 *, s8 *);
extern s32 func_00304CFC(s8 *);
extern u8 D_0047E1F1[];
extern s8 D_007D35E8[];

static inline void lowercase(s8 *buf)
{
    u8 *p = (u8 *)buf;
    if (buf[0] != 0) {
        do {
            s8 ch = *p;
            s32 out = ch;
            if (*(D_0047E1F1 + ch) & 1)
                out = ch + 0x20;
            *p = out;
            p++;
        } while (*p != 0);
    }
}

void func_001D3AB0(s8 *src, s32 value)
{
    s8 buf[256];
    s8 *entry;
    s32 lo = -128;
    s32 hi = 127;

    value = value > lo ? value : lo;
    value = value < hi ? value : hi;
    func_00304640(buf, src);
    lowercase(buf);

    for (entry = D_007D35E8; *entry; entry = entry + func_00304CFC(entry) + 2) {
        if (func_003044FC(entry, buf) == 0) {
            entry[func_00304CFC(entry) + 1] = value;
            return;
        }
    }
    func_00304640(entry, buf);
    entry[func_00304CFC(entry) + 1] = value;
}
