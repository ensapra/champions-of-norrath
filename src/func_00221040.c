struct __attribute__((aligned(16))) Point3 {
    f32 x, y, z;
    Point3(f32 x, f32 y, f32 z) : x(x), y(y), z(z) {}
};

typedef struct {
    u8 pad0[0xC];
    u32 flags;
    u8 pad10[0x11C - 0x10];
    u32 doorFlags;
    u8 pad120[0x18C - 0x120];
    s32 doorId;
} AutoProp;

struct WorldHeader *D_004844A0;
void func_0017D348(struct WorldHeader *world, s32 id, s32 collision);
void func_001757D8(struct WorldHeader *world, s32 id, Point3 offset, s16 angle);

void func_00221040(AutoProp *prop, s32 passable)
{
    if (passable) {
        if (prop->doorFlags & 1) {
            func_0017D348(D_004844A0, prop->doorId, 0);
            func_001757D8(D_004844A0, prop->doorId, Point3(0.0f, 0.0f, -256.0f), 0);
        }
        prop->flags |= 1;
    } else {
        if (prop->doorFlags & 1) {
            func_0017D348(D_004844A0, prop->doorId, 1);
            func_001757D8(D_004844A0, prop->doorId, Point3(0.0f, 0.0f, 0.0f), 0);
        }
        prop->flags &= ~1;
    }
}
