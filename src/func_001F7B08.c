typedef struct AnimationHeader AnimationHeader;

typedef struct {
    u8 pad[0x44];
    AnimationHeader *turn;
} NightmareAnimations;

typedef struct {
    u8 pad00[0x10];
    f32 x, y;
    u8 pad18[0xC];
    NightmareAnimations *animations;
    u8 pad28[0x10];
    u16 yaw;
    u8 pad3A[0x202];
    s16 mode;
} Nightmare;

typedef struct {
    f32 x, y, z;
} Point3;

s32 func_0015A198(f32, f32);
s32 func_00163D58(void *, AnimationHeader *);
void func_00160128(void *, AnimationHeader *, s32, f32);
void func_001602D8(void *, AnimationHeader *, f32);
void func_00163DD0(void *, AnimationHeader *, f32);

s16 func_001F7B08(Nightmare *self, s32 reverse, Point3 *target)
{
    Point3 point = *target;
    s32 angle = func_0015A198(point.y - self->y, point.x - self->x);
    s16 delta;

    if (reverse == 1)
        angle += 0x8000;
    delta = angle - self->yaw;

    if (delta > 1000) {
        s32 component = func_00163D58((u8 *)self + 0x120, self->animations->turn);
        if (self->mode == 3 || self->mode == 1) {
            if (!component)
                func_00160128((u8 *)self + 0x120, self->animations->turn, 0x4801, 0.25f);
            else
                func_00163DD0((u8 *)self + 0x120, self->animations->turn, 0.5f);
        }
    } else {
        func_001602D8((u8 *)self + 0x120, self->animations->turn, 0.5f);
    }
    return delta;
}
