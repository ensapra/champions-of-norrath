typedef struct { s32 x, y, z; } Point3;
s32 D_004844A0;

extern s32 func_0017D8B0(s32, Point3 *, Point3 *, void *, void *, s32, f32);
extern s32 func_0017D740(s32, Point3 *, Point3 *, void *, void *, s32, f32);
extern s32 func_0017D5C0(s32, Point3 *, Point3 *, void *, void *, s32, f32);

struct Creature {
    u8 pad[0x2C4];
    s32 routeLimit;
};

void func_00113348(struct Creature *creature, Point3 destination, s32 mode,
                   f32 distance, f32 range)
{
    char pad1[12];
    Point3 startCantShoot;
    char pad2[12];
    Point3 startCanShoot;
    char pad3[12];
    Point3 startCloseTo;

    if (mode == 1) {
        startCantShoot = *(Point3 *)((u8 *)creature + 0x10);
        func_0017D8B0(D_004844A0, &startCantShoot, &destination, creature,
                      (u8 *)creature + 0x244, 16, range);
    } else if (range != 0.0f) {
        startCanShoot = *(Point3 *)((u8 *)creature + 0x10);
        func_0017D740(D_004844A0, &startCanShoot, &destination, creature,
                      (u8 *)creature + 0x244, 16, range);
    } else {
        startCloseTo = *(Point3 *)((u8 *)creature + 0x10);
        func_0017D5C0(D_004844A0, &startCloseTo, &destination, creature,
                      (u8 *)creature + 0x244, 16, distance);
    }
    creature->routeLimit = 16;
}
