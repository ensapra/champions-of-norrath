extern void *func_001441B8(s32);
extern s32 func_00194498(void *, void *);
extern u32 D_0044D498[], D_0044C958[];

struct __attribute__((packed, aligned(4))) C12 {
    u64 a;
    u32 b;
};

struct TriggerParams {
    u32 f0, f4, f8, fC;
    struct C12 c;
    f32 f1C, f20;
    u32 f24;
    u8 b28, b29;
    u32 f2C;
    f32 f30;
    u32 f34;
    u16 h38;
    f32 f3C, f40;
    void *f44;
    u32 vt, f4C;
};

struct TriggerParams *func_00115C78(struct TriggerParams *in)
{
    struct TriggerParams *out = func_001441B8(0x50);
    struct TriggerParams *result;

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
        out->vt = (u32)D_0044C958;
        {
            u32 z;
            u32 a = in->f2C;
            u32 b = in->f34;
            u16 h = in->h38;
            f32 f;
            void *w;
            out->f30 = in->f30;
            out->f3C = in->f3C;
            f = in->f40;
            w = in->f44;
            z = in->f4C;
            out->f2C = a;
            out->f34 = b;
            out->h38 = h;
            out->f40 = f;
            out->f44 = w;
            out->f4C = z;
        }
        result = out;
    } else {
        result = 0;
    }
    return result;
}
