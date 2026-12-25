typedef struct { f32 x, y, z; } Vec3;
typedef struct { Vec3 v; f32 w; } Quaternion;

static inline void vset(Vec3 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

void func_00277E30(u8 *b) {
    f32 z = 0.0f;
    *(Vec3 *)(b + 0x260) = *(Vec3 *)(b + 0x4A4);
    *(Vec3 *)(b + 0x278) = *(Vec3 *)(b + 0x4B0);
    *(Vec3 *)(b + 0x26C) = *(Vec3 *)(b + 0x10);
    *(Quaternion *)(b + 0x44C) = *(Quaternion *)(b + 0x43C);
    vset((Vec3 *)(b + 0x7E0), z, z, z);
    vset((Vec3 *)(b + 0x7EC), z, z, z);
}
