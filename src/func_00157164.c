s64 func_00170968(s64, s64);
typedef struct {
    char pad0[0x918];
    s32 prev;
    char pad1[0xC];
    volatile s32 cur;
    char pad2[4];
    volatile s64 a;
    volatile s64 b;
    volatile s64 c;
} S;
void func_00157164(S *p) {
    s64 c;
    s64 a;
    s64 b;
    s32 old = p->cur;
    c = p->c;
    a = p->a;
    b = p->b;
    p->prev = old;
    p->cur = func_00170968((c + a) << 12, b - c);
}
