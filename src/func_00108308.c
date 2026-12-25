extern s32 func_0016CBE8();
volatile f32 D_0047FB4C;
f32 D_0047FB50;
typedef struct {
    u8 pad0[3];
    s8 f03;
    f32 f04;
    u8 pad1[3];
    s8 f0B;
    f32 f0C;
} Unk16;
extern Unk16 D_0031F530;

static inline s32 haloLevel(void *description) {
    s32 level = 0;
    if (*(u64 *)((u8 *)description + 8) & (1ULL << 33))
        level = 7;
    return level;
}

s64 func_00108308(void *arg0, f32 fparg0) {
    s32 v;
    f32 f4, scale;
    s32 a, b;
    v = haloLevel(arg0);
    if (v <= 0) {
        func_0016CBE8(&D_0031F530, 0);
        return;
    }
    scale = D_0047FB4C;
    f4 = (f32)v * scale + D_0047FB50;
    if (f4 > 1.0f) f4 = 1.0f;
    D_0031F530.f04 = fparg0 * 200.0f;
    D_0031F530.f0C = fparg0 * 100.0f;
    b = (s32)(f4 * 64.0f);
    D_0031F530.f03 = b;
    a = (s32)(f4 * 72.0f);
    D_0031F530.f0B = a;
    return func_0016CBE8(&D_0031F530, 2);
}
