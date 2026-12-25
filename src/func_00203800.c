typedef struct {
    s32 words[3];
} Point3;

typedef struct {
    char *field00;
    s32 field04;
    char *field08;
    struct ModelHeader *model;
    char *field10;
} ModelInfo;

typedef struct {
    u8 pad00[0x10];
    Point3 position;
    u8 pad1C[8];
    ModelInfo *info;
    u8 pad28[0x10];
    s16 heading;
    u8 pad3A[0xBA];
    s32 flags;
    u8 padF8[0x28];
    u8 animation[0x108];
    s64 activeChunks;
} Cyclops;

s64 func_0016C970(struct ModelHeader *, s32);
void *func_001441B8(s32);
void func_00148D08(void *, Point3, s16, struct ModelHeader *, void *,
                   char *, char *, char *, s64, s32, void *, f32);

void func_00203800(Cyclops *cyclops, s32 mode) {
    s64 changed = 0;

    if (mode == 1) {
        changed = func_0016C970(cyclops->info->model, cyclops->flags);
        cyclops->flags &= ~0x30;
        changed ^= func_0016C970(cyclops->info->model, cyclops->flags);
    }

    if (changed) {
        void *prop = func_001441B8(0x248);
        if (prop) {
            Point3 position;
            const Point3 *source = &cyclops->position;
            __builtin_memcpy(&position, source, sizeof(position));
            func_00148D08(prop, position, cyclops->heading, cyclops->info->model,
                          cyclops->animation, cyclops->info->field00,
                          cyclops->info->field08, cyclops->info->field10,
                          changed, 0x4001, NULL, 1.0f);
        }
    }

    cyclops->activeChunks = func_0016C970(cyclops->info->model, cyclops->flags);
}
