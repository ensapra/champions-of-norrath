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

extern const volatile f32 D_004820A4;
f64 func_002FB320(f32);
f64 func_002F0B98(f64);
s32 func_002FBB50(f64);

void func_0026B910(PolysetHeader *o) {
    if (o->flags & 2) return;
    if (o->flags & 1) {
        u32 f = o->rotation.mode;
        if (f & 0x40000) {
            s32 y = o->y;
            s32 x = o->x;
            o->x = y;
            o->y = x;
        }
        if (f & 0x10000) o->x = -o->x;
        if (f & 0x20000) o->y = -o->y;
    } else {
        s32 x = ((volatile PolysetHeader *)o)->x;
        f32 y = (f32)o->y;
        f32 scale = D_004820A4;
        f32 cosine = (f32)o->rotation.angle.cosine * scale;
        f32 sine = (f32)o->rotation.angle.sine * scale;
        f32 ny = (f32)-x * sine + y * cosine;
        f32 nx = (x * cosine + y * sine) + 0.5f;
        o->x = func_002FBB50(func_002F0B98(func_002FB320(nx)));
        o->y = func_002FBB50(func_002F0B98(func_002FB320(ny + 0.5f)));
    }
}
