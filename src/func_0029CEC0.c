typedef struct { s32 x, y, z; } Point3;

typedef struct {
    u8 pad00[0xC];
    s32 flags;
    Point3 position;
    volatile f32 radius;
    u8 pad20[0x28];
    s32 vtable;
    s32 field4C;
    volatile f32 scale;
    s32 skill;
    s32 field58;
    s16 field5C;
    u8 pad5E[2];
    Point3 point2;
    s32 endTime;
} FireStormFlare;

extern char D_00451190[];
s32 D_004844A4;

s32 func_001411F0(FireStormFlare *, Point3 *, s32, s32);
void func_00143630(FireStormFlare *);
void func_00143830(FireStormFlare *);

void func_0029CEC0(FireStormFlare *self, Point3 pos, Point3 other,
                   s32 arg, s32 skill, f32 scale)
{
    func_001411F0(self, &pos, 0, 0);
    self->vtable = (s32)D_00451190;
    self->skill = skill;
    self->flags |= 0x421D;
    self->field4C = arg;
    __builtin_memcpy(&self->position, &pos, sizeof(pos));
    self->field58 = 0;
    self->field5C = 0;
    self->endTime = D_004844A4 + 0x78;
    __builtin_memcpy(&self->point2, &other, sizeof(other));
    self->radius = scale * 12.0f;
    self->scale = scale;
    func_00143630(self);
    func_00143830(self);
}
