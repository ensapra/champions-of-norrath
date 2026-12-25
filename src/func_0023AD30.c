typedef struct ModelHeader ModelHeader;
typedef struct {
    char pad0[0xC];
    ModelHeader *body;
    char pad10[0x64];
    ModelHeader *weapon;
} ModelSet;

typedef struct { f32 x, y, z; } Point3;
typedef struct {
    char pad[0x10];
    Point3 point;
    char tail[4];
} EffectPosition __attribute__((aligned(16)));

typedef struct {
    char pad0[0xC];
    u32 flags;
    Point3 position;
    char pad1C[8];
    ModelSet *models;
    char pad28[0x10];
    signed int angle : 16;
    char pad3A[0x66];
    u64 stateFlags;
    char padA8[0x38];
    f32 scale;
    char padE4[0x3C];
    char animation[0x110];
    f32 health;
    char pad234[0x18C];
    s32 weaponState;
} MummyKing;

extern void func_001DF298(ModelHeader *, ModelHeader *, void *, Point3 *, s16, f32, f32, s32);
extern void func_001E6088(ModelHeader *, ModelHeader *, void *, Point3 *, s16, f32, f32, s32);
extern s32 func_0024AF80(s32);
extern void func_0024EED0(char *, s32);
extern char D_0034B988[];
extern const char D_00472FF8[];
extern char D_00473008[];
s32 D_00483F48;

void func_0023AD30(MummyKing *king, s32 trigger)
{
    EffectPosition dust, sparkles;

    if (trigger == 1) {
        king->stateFlags &= ~0x4000000ULL;
        king->flags &= 0xFEFFFFFF;
        __builtin_memcpy(D_0034B988, D_00472FF8, 10);
        D_00483F48 = (s32)king->health;
        func_0024AF80(0);
        func_0024EED0(D_00473008, 0x103);
    } else if (trigger == 0) {
        if (king->weaponState) {
            dust.point = king->position;
            func_001DF298(king->models->body, king->models->weapon, king->animation,
                          &dust.point, king->angle, king->scale, 0.0f, 0);
            king->weaponState = 0;
        } else {
            ModelHeader *body = king->models->body;
            ModelHeader *weapon = king->models->weapon;
            king->weaponState = 14;
            sparkles.point = king->position;
            func_001E6088(body, weapon, king->animation,
                          &sparkles.point, king->angle, king->scale, 0.0f, 0);
        }
    }
}
