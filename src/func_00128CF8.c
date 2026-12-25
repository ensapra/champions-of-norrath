extern void *func_001441B8(s32);
extern s32 func_00194498(void *, void *, ...);
extern u32 D_0044D498[], D_004491F0[];

struct __attribute__((packed, aligned(4))) C12 {
    u64 a;
    u32 b;
};

struct Lever {
    u32 f0, f4, f8, fC;
    struct C12 c;
    f32 f1C, f20;
    u32 f24;
    u8 b28, b29;
    struct Lever *f2C;
    f32 f30;
    u32 f34;
    u16 h38;
    f32 f3C, f40;
    void *f44;
    u32 vt;
    f32 f4C;
    u8 b50, b51;
};

struct Lever *func_00128CF8(struct Lever *in)
{
    struct Lever *out = func_001441B8(sizeof(struct Lever));
    struct Lever *result;

    if (out) {
        out->vt = (u32)D_0044D498;
        func_00194498(&out->f0, &in->f0);
        func_00194498(&out->f4, &in->f4);
        func_00194498(&out->f8, &in->f8);
        out->fC = in->fC;
        {
            u64 a = in->c.a;
            u32 b = in->c.b;
            out->c.a = a;
            out->c.b = b;
        }
        {
            f32 f = in->f1C;
            u32 w = in->f24;
            out->f1C = f;
            out->f24 = w;
        }
        out->f20 = in->f20;
        out->b28 = in->b28;
        out->b29 = in->b29;
        out->vt = (u32)D_004491F0;
        out->f2C = in->f2C;
        out->f30 = in->f30;
        out->f34 = in->f34;
        out->h38 = in->h38;
        out->f3C = in->f3C;
        out->f40 = in->f40;
        out->f44 = in->f44;
        out->f4C = in->f4C;
        out->b50 = in->b50;
        out->b51 = in->b51;
        result = out;
    } else {
        result = NULL;
    }
    return result;
}
