typedef struct {
    s32 x, y, z;
} Point3;

typedef struct {
    u8 pad[16];
    Point3 position;
} RelightParams;

s32 func_00109808(void *, s32, s32, s32);
void func_0013CB88(void);
void func_0013E730(void *);
void func_0016C060(s32, s32, s32, s32, s32, s32, s32, s32);
void func_0016CBF8(Point3 *);
void func_0016CD20(void);
void func_001DC2C0(void *, s32, void *, Point3 *, s32, s32, void *, s32,
                   f32, f32, s32, s32);

void func_00229F90(u8 *orc)
{
    Point3 position;
    RelightParams relight;
    s32 drawRecord;
    u8 *models;
    u8 *fxModels = *(u8 **)(orc + 0x24);
    s32 weaponModel = *(s32 *)(fxModels + 0x7C);
    s32 active = *(s16 *)(orc + 0x23C) == 6;

    position = *(Point3 *)(orc + 0x10);
    func_001DC2C0(orc + 0x410, weaponModel, orc + 0x3CC, &position,
                  *(s16 *)(orc + 0x38), *(s32 *)(fxModels + 0x0C), orc + 0x120,
                  active, 0.5f, *(f32 *)(orc + 0xE0), 0, 0);

    models = *(u8 **)(orc + 0x24);
    drawRecord = func_00109808(orc, *(s32 *)(models + 0x0C),
                               *(s32 *)(models + 0x14), 0);

    relight.position = *(Point3 *)(orc + 0x10);
    func_0016CBF8(&relight.position);
    func_0013E730(orc + 0x428);
    models = *(u8 **)(orc + 0x24);
    func_0016C060(*(s32 *)(models + 0x7C), *(s32 *)(models + 0x84), 0,
                  *(s32 *)(models + 0x0C), drawRecord, -1, -1, 0);
    func_0013CB88();
    func_0016CD20();
}
