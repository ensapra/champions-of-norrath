typedef union { struct { s32 x, y, z; } xyz; s16 halves[6]; } Point3;
typedef struct { char q0[0xC]; s32 model; s32 f10; s32 texture; } CreatureAssets;
#define FLD(self, T, off) (*(T *)((char *)(self) + (off)))
extern char D_004741E0[], D_004741F0[], D_00474200[];
s32 func_00165DC0(char *, char *);
s32 func_00109808(void *, s32, s32, s32);
void func_0016C060(s32, s32, s32, s32, s32, s32, s32, s32);
void func_001DC2C0(void *, s32, void *, Point3, s16, s32, void *, f32, s32, s32, f32, void *);

void func_002468A0(void *self) {
    s32 drawRecord, swordModel;
    Point3 position;

    if (FLD(self, s32, 0x3C0) != 0) {
        swordModel = func_00165DC0(D_004741E0, D_004741F0);
        position = FLD(self, Point3, 0x10);
        func_001DC2C0((char *)self + 0x408, swordModel, (char *)self + 0x3C8,
                      position, FLD(self, s16, 0x38),
                      FLD(self, CreatureAssets *, 0x24)->model,
                      (char *)self + 0x120, 0.5f, FLD(self, s16, 0x23C) == 6, 0, 1.0f, NULL);
    }

    drawRecord = func_00109808(self, FLD(self, CreatureAssets *, 0x24)->model,
                              FLD(self, CreatureAssets *, 0x24)->texture, 0);

    if (FLD(self, s32, 0x3C0) != 0) {
        swordModel = func_00165DC0(D_004741E0, D_004741F0);
        func_0016C060(swordModel, func_00165DC0(D_004741E0, D_00474200), 0,
                      FLD(self, CreatureAssets *, 0x24)->model, drawRecord,
                      -1, -1, 0);
    }
}
