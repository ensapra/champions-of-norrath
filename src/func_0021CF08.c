typedef struct Vehicle Vehicle;

typedef struct {
    u8 pad00[0x0C];
    volatile u32 flags;
    u8 pad10[0x0C];
    f32 radius;
    u8 pad20[0x28];
    void *volatile vtable;
    Vehicle *vehicle;
    f32 offset;
} VehicleBodySphere;

extern char D_007D74E0[];
extern char D_004489E0[];
extern void *func_001411F0(void *, void *, s32, s32);

void func_0021CF08(VehicleBodySphere *sphere, Vehicle *vehicle, f32 offset, f32 radius)
{
    func_001411F0(sphere, D_007D74E0, 0, 0);

    void *vtable = D_004489E0;
    u32 flags = sphere->flags;
    sphere->radius = radius;
    sphere->vehicle = vehicle;
    sphere->flags = flags | 0x4002;
    sphere->offset = offset;
    sphere->vtable = vtable;
}
