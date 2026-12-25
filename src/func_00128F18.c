extern void *func_001441B8(s32);
extern s32 func_00194498(void *, void *);
extern u32 D_0044D498[], D_004490D0[];

struct __attribute__((packed, aligned(4))) C12 {
    u64 a;
    u32 b;
};

struct TimerFlags {
    u16 bits;
};

struct Timer {
    u32 list0, list4, list8, fC;
    struct C12 c;
    f32 f1C, f20;
    u32 f24;
    u8 b28, b29;
    volatile u32 f2C;
    volatile f32 f30;
    volatile u32 f34;
    volatile struct TimerFlags h38;
    volatile f32 f3C;
    volatile f32 f40;
    volatile u32 f44;
    u32 vt;
    volatile u32 f4C;
    volatile u32 f50;
};

struct Timer *func_00128F18(struct Timer *in)
{
    struct Timer *out = func_001441B8(sizeof(struct Timer));
    struct Timer *result;

    if (out) {
        out->vt = (u32)D_0044D498;
        func_00194498(&out->list0, &in->list0);
        func_00194498(&out->list4, &in->list4);
        func_00194498(&out->list8, &in->list8);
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
        out->vt = (u32)D_004490D0;
        {
            f32 f = in->f30;
            u32 w = in->f44;
            out->f30 = f;
            out->f44 = w;
        }
        {
            f32 f = in->f3C;
            u32 w = in->f4C;
            out->f3C = f;
            out->f4C = w;
        }
        {
            u32 a = in->f2C;
            u32 y = in->f50;
            u32 b = in->f34;
            struct TimerFlags h = in->h38;
            f32 f = in->f40;
            out->f2C = a;
            out->f34 = b;
            out->h38 = h;
            out->f40 = f;
            out->f50 = y;
        }
        result = out;
    } else {
        result = NULL;
    }
    return result;
}
