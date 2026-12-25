f64 func_002FB320(f32);
s32 func_002FBB50(f64);
f64 func_002F0B98(f64);
extern f32 D_004820A0;

typedef struct {
    u8 pad[0x24];
    s32 flags;
    s32 x, y;
    s32 unknown30;
    union {
        u32 mode;
        struct {
            s16 unused, cosine, sine;
        } angle;
    } rotation;
} PolysetHeader;

void func_0026B3D8(PolysetHeader *p)
{
    s32 flags = p->flags;
    s32 mode;
    s32 t;
    f32 x, y, sx, sy, a, b;

    if (!(flags & 2)) {
        if (flags & 1) {
            mode = p->rotation.mode;
            if (mode & 0x10000)
                p->x = -p->x;
            if (mode & 0x20000)
                p->y = -p->y;
            if (mode & 0x40000) {
                t = p->y;
                p->y = p->x;
                p->x = t;
            }
        } else {
            x = (f32)p->x;
            y = (f32)p->y;
            sy = (f32)p->rotation.angle.cosine * D_004820A0;
            sx = (f32)p->rotation.angle.sine * D_004820A0;
            a = (x * sy - y * sx) + 0.5f;
            b = x * sx + y * sy;

            p->x = func_002FBB50(func_002F0B98(func_002FB320(a)));
            p->y = func_002FBB50(func_002F0B98(func_002FB320(b + 0.5f)));
        }
    }
}
