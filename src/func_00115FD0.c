extern void *func_001441B8(s32 size);
extern s32 func_00194498(void *dest, void *src);
extern u32 D_0044D498[], D_004489E0[];

struct __attribute__((packed, aligned(4))) C12 {
    u64 a;
    u32 b;
};

struct VehicleBodySphere {
    u32 list0, list4, list8;
    u32 fC;
    struct C12 c;
    f32 f1C, f20;
    u32 f24;
    u8 b28, b29;
    u32 f2C;
    f32 f30;
    u32 f34;
    u16 h38;
    f32 f3C, f40;
    struct VehicleBodySphere *f44;
    u32 vt;
    void *f4C;
    f32 f50;
};

struct VehicleBodySphere *func_00115FD0(struct VehicleBodySphere *in)
{
    struct VehicleBodySphere *out = func_001441B8(sizeof(*out));
    struct VehicleBodySphere *result;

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
        out->vt = (u32)D_004489E0;
        {
            u32 a = in->f2C;
            u32 b = in->f34;
            u16 h = in->h38;
            struct VehicleBodySphere *w = in->f44;
            void *z = in->f4C;

            out->f30 = in->f30;
            out->f3C = in->f3C;
            out->f2C = a;
            out->f34 = b;
            out->h38 = h;
            out->f40 = in->f40;
            out->f44 = w;
            out->f4C = z;
            out->f50 = in->f50;
        }
        result = out;
    } else {
        result = 0;
    }
    return result;
}
