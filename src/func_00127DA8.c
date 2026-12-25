extern "C" {
    void *func_001441B8(s32);
    s32 func_00194498(void *, void *);
}
extern u32 D_0044D498[], D_00449670[];

struct Copy12 {
    u64 a;
    u32 b;
} __attribute__((packed, aligned(4)));

struct FireTrail {
    u32 list0, list4, list8, fC;
    Copy12 c10;
    f32 f1C, f20;
    u32 f24;
    u8 b28, b29;
    FireTrail *f2C;
    f32 f30;
    void *f34;
    u16 h38;
    f32 f3C, f40;
    u32 f44;
    u32 vt;
    Copy12 c4C;
    u32 f58;
    u8 b5C;
    u32 list60;
};

static inline FireTrail *copyTrail(FireTrail *out, FireTrail *in)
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
    out->vt = (u32)D_00449670;
    {
        FireTrail *ptr2C = in->f2C;
        void *ptr34 = in->f34;
        out->f30 = in->f30;
        out->f3C = in->f3C;
        u32 word44 = in->f44;
        u16 half38 = in->h38;
        f32 value40 = in->f40;
        out->f2C = ptr2C;
        out->f34 = ptr34;
        out->h38 = half38;
        out->f40 = value40;
        out->f44 = word44;
    }
    out->c4C = in->c4C;
    out->f58 = in->f58;
    out->b5C = in->b5C;
    func_00194498(&out->list60, &in->list60);
    return out;
}

FireTrail *func_00127DA8(FireTrail *in)
{
    FireTrail *out = (FireTrail *)func_001441B8(sizeof(FireTrail));
    return out ? copyTrail(out, in) : 0;
}
