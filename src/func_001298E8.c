extern void *func_001441B8(s32);
extern s32 func_00194498(void *, void *);
extern u32 D_0044D498[], D_00448DA0[];

struct Copy12 {
    u64 a;
    u32 b;
} __attribute__((packed, aligned(4)));

struct PoisonGasSpell {
    u32 list0, list4, list8, fC;
    struct Copy12 c10;
    f32 f1C, f20;
    u32 f24;
    u8 b28, b29;
    u32 f2C;
    f32 f30;
    u32 f34;
    u16 h38;
    f32 f3C, f40;
    u32 f44, vtable;
    u32 list4C;
    struct {
        f32 x, y;
        u32 z;
    } c50;
    u32 f5C, f60;
    f32 f64;
    u32 f68, f6C;
};

struct PoisonGasSpell *func_001298E8(struct PoisonGasSpell *in)
{
    struct PoisonGasSpell *out = (struct PoisonGasSpell *)func_001441B8(sizeof(*out));
    struct PoisonGasSpell *result;

    if (out) {
        out->vtable = (u32)D_0044D498;
        func_00194498(&out->list0, &in->list0);
        func_00194498(&out->list4, &in->list4);
        func_00194498(&out->list8, &in->list8);
        out->fC = in->fC;
        {
            u64 a = in->c10.a;
            u32 b = in->c10.b;
            out->c10.a = a;
            out->c10.b = b;
        }
        {
            f32 value = in->f1C;
            u32 word = in->f24;
            out->f1C = value;
            out->f24 = word;
        }
        out->f20 = in->f20;
        out->b28 = in->b28;
        out->b29 = in->b29;
        out->vtable = (u32)D_00448DA0;
        {
            u32 word2C = in->f2C;
            u32 word34 = in->f34;
            u32 word44 = in->f44;
            u16 half38 = in->h38;
            out->f30 = in->f30;
            out->f3C = in->f3C;
            out->f2C = word2C;
            out->f34 = word34;
            out->f44 = word44;
            out->h38 = half38;
            out->f40 = in->f40;
        }
        func_00194498(&out->list4C, &in->list4C);
        out->c50 = in->c50;
        out->f5C = in->f5C;
        out->f60 = in->f60;
        out->f64 = in->f64;
        out->f68 = in->f68;
        out->f6C = in->f6C;
        result = out;
    } else {
        result = 0;
    }
    return result;
}
