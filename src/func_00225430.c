typedef struct {
    u8 pad0[0x5C];
    s32 unk5C;
    s32 unk60;
    u8 pad64[0x2C];
    s32 unk90;
    u8 pad94[8];
    s32 unk9C;
    u8 unkA0;
} Anim;

typedef struct {
    u8 pad0[0xD8];
    s32 unkD8;
    u8 padDC[0x1C];
    Anim *unkF8;
} Chest;

extern s32 D_004844A4;
extern s32 func_0021F6D8(Chest *self, s32 arg);

static inline void start(Anim *D_006E93D0) {
    s32 len = D_006E93D0->unk90;
    s32 D_0047CB3C = 1;
    D_006E93D0->unkA0 = D_0047CB3C;
    D_006E93D0->unk60 = D_0047CB3C;
    D_006E93D0->unk5C = D_0047CB3C;
    D_006E93D0->unk9C = D_004844A4 + len;
}

s64 func_00225430(Chest *self, s32 arg) {
    if (self->unkD8 == 0) {
        Anim *D_006E93D0 = self->unkF8;
        if (D_006E93D0 != 0) {
            start(D_006E93D0);
        }
    }
    return func_0021F6D8(self, arg);
}
