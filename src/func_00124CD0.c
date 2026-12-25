extern void *func_001441B8(s32);
extern s32 func_00194498(void *, void *);
extern u32 D_0044D498[];
extern u32 D_0044A390[];

struct C12 {
    u64 a;
    u32 b;
} __attribute__((packed, aligned(4)));

enum WaterSpoutState { WATER_SPOUT_IDLE = 0 };

struct WaterSpout {
    u32 f0, f4, f8, fC;
    struct C12 c;
    f32 f1C, f20;
    u32 f24;
    u8 b28, b29;
    u32 f2C;
    f32 f30;
    enum WaterSpoutState f34;
    u16 h38;
    f32 f3C, f40;
    struct WaterSpout *f44;
    u32 *vt;
    volatile struct C12 d;
    u8 b58, b59;
};

struct WaterSpout *func_00124CD0(struct WaterSpout *in)
{
    struct WaterSpout *out = func_001441B8(0x5C);
    struct WaterSpout *result;

    if (out) {
        out->vt = D_0044D498;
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
        out->vt = D_0044A390;
        {
            u32 a = in->f2C;
            enum WaterSpoutState b = in->f34;
            u16 h = in->h38;
            struct WaterSpout *w = in->f44;
            volatile struct WaterSpout *dst = out;
            out->f30 = in->f30;
            out->f3C = in->f3C;
            dst->f2C = a;
            dst->f34 = b;
            dst->h38 = h;
            dst->f40 = in->f40;
            dst->f44 = w;
        }
        {
            u64 a = in->d.a;
            u32 b = in->d.b;
            out->d.a = a;
            out->d.b = b;
        }
        out->b58 = in->b58;
        out->b59 = in->b59;
        result = out;
    } else {
        result = 0;
    }
    return result;
}
