extern "C" {
    void *func_001441B8(s32);
    s32 func_00194498(void *, void *);
    void func_00162BF0(void *, void *);
}
extern u32 D_0044D498[], D_0044D378[], D_00449DE0[];

struct __attribute__((packed, aligned(4))) Copy12 {
    u64 a;
    u32 b;
};

struct AnimatedMissile {
    u32 list0, list4, list8, fC;
    struct Copy12 c10;
    f32 f1C, f20;
    u32 f24;
    u8 b28, b29;
    struct AnimatedMissile *f2C;
    f32 f30;
    void *f34;
    u16 h38;
    f32 f3C, f40;
    u32 f44, vt, list4C;
    u8 b50, pad51[3], b54;
    u32 f58, f5C;
    struct Copy12 c60;
    u32 f6C;
    u8 animation[0x28];
};

static inline AnimatedMissile *copyMissile(AnimatedMissile *out, AnimatedMissile *in)
{
    out->vt = (u32)D_0044D498;
    func_00194498(&out->list0, &in->list0);
    func_00194498(&out->list4, &in->list4);
    func_00194498(&out->list8, &in->list8);
    out->fC = in->fC;
    out->c10 = in->c10;
    out->f1C = in->f1C;
    out->f24 = in->f24;
    out->f20 = in->f20;
    out->b28 = in->b28;
    out->b29 = in->b29;
    out->vt = (u32)D_0044D378;
    {
        struct AnimatedMissile *word2C = in->f2C;
        void *word34 = in->f34;
        u16 half38;
        f32 value40;
        out->f30 = in->f30;
        out->f3C = in->f3C;
        half38 = in->h38;
        value40 = in->f40;
        out->f2C = word2C;
        out->f34 = word34;
        out->h38 = half38;
        out->f40 = value40;
        out->f44 = in->f44;
    }
    func_00194498(&out->list4C, &in->list4C);
    out->b50 = in->b50;
    out->vt = (u32)D_00449DE0;
    out->b54 = in->b54;
    out->f58 = in->f58;
    out->f5C = in->f5C;
    out->c60 = in->c60;
    out->f6C = in->f6C;
    func_00162BF0(out->animation, in->animation);
    return out;
}

AnimatedMissile *func_00126168(AnimatedMissile *in)
{
    AnimatedMissile *out = (AnimatedMissile *)func_001441B8(sizeof(AnimatedMissile));
    return out ? copyMissile(out, in) : 0;
}
