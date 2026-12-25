typedef union {
    struct { f32 x, y, z; };
    s32 words[3];
    s16 halves[6];
} Point3;

typedef struct {
    u8 unknown00[0x0C];
    s32 flags;
    Point3 position;
    f32 radius;
    u8 unknown20[0x28];
    s32 vtable;
    s32 creature;
    s32 value;
    s32 skill;
    s32 field58;
    s16 param;
    s16 field5E;
} FireFlare;

extern u8 D_004519A0[];
void *func_001411F0(void *, Point3 *, s32, s32);
void func_00143630(void *);
void func_00143830(void *);

void func_002A4670(FireFlare *flare, Point3 *src, s32 value, s32 creature, s32 skill, s16 param)
{
    Point3 pos = *src;

    func_001411F0(flare, &pos, 0, 0);
    flare->vtable = (s32)D_004519A0;
    flare->flags |= 0x421D;
    flare->creature = creature;
    flare->skill = skill;
    flare->value = value;
    flare->position = pos;
    flare->radius = 24.0f;
    flare->param = param;
    flare->field58 = 0;
    flare->field5E = 0;
    func_00143630(flare);
    func_00143830(flare);
}
