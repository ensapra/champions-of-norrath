typedef struct { char pad[0x8C]; u32 (*f)(char *, f32); } Vt;
typedef struct { char pad[0x3098]; s32 total; s32 start; char pad2[0x31A4 - 0x30A0]; char str[0x100]; } Big;
extern Big D_003642D0;
extern Vt *D_004804D0;
extern s32 func_001A444C(char *);

u32 func_0019B8E0(f32 a, f32 b) {
    s32 start = D_003642D0.start;
    char *base = D_003642D0.str;
    s32 n = func_001A444C(base);
    char *p = &D_003642D0.str[1] + n;
    s32 i;
    u32 best, v;
    if (start > 0) {
        i = start;
        do {
            p = p + func_001A444C(p) + 2;
        } while (--i != 0);
    }
    best = 0;
    for (i = 0; i < 10 && start + i < D_003642D0.total; i++) {
        char *end;
        u8 c;
        v = D_004804D0->f(p, a);
        end = p + func_001A444C(p);
        c = end[1];
        p = end + 2;
        if (c < n)
            v += D_004804D0->f(base + c, b);
        if (best < v) best = v;
    }
    return best;
}
