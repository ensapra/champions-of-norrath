typedef struct P { char pad0[0xC]; s32 c; char pad1[4]; s32 d; char pad2[4]; s32 e; } P;
typedef struct A { char pad[0x24]; P *p; char pad2[0x230 - 0x28]; f32 f0; f32 f1; } A;
extern s32 func_00109808(void *, s32, s32, s32);
s64 func_001EFE40(A *a) {
    f32 quarter = 0.25f;
    if (a->f0 < a->f1 * quarter) {
        func_00109808(a, a->p->c, a->p->e, 0);
        return;
    } else {
        return func_00109808(a, a->p->c, a->p->d, 0);
    }
}
