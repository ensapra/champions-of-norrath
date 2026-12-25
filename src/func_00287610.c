typedef struct __attribute__((packed, aligned(4))) {
    u32 w[3];
} Point3;

typedef struct {
    s32 unused, value;
} ModelEntry;

typedef struct {
    s32 pad0, pad4, pad8, body, pad10, texture;
} Model;

typedef struct {
    u8 pad0[0x10];
    Point3 position;
    u8 pad1[8];
    Model *model;
    u8 pad2[0x10];
    union {
        s16 angle;
        u32 packedAngles;
    } rotation;
    u8 pad3[0x120 - 0x3C];
    u8 animation[0x23C - 0x120];
    s16 state;
    u8 pad5[0x3C4 - 0x23E];
    s32 weapon;
    s32 offhand;
    u8 pad6[0x458 - 0x3CC];
    s32 accessory;
} MaleDarkElf;

extern void func_001DC2C0(void *, s32, void *, Point3 *, s16, s32, void *,
                          f32, s32, s32, f32, void *);
extern s32 func_00109808(MaleDarkElf *, s32, s32, s32);
extern void func_0016C060(s32, s32, s32, s32, s32, s32, s32, s32);

void func_00287610(MaleDarkElf *elf)
{
    Point3 position;
    s32 record;

    if (elf->weapon) {
        Model *model = elf->model;
        func_001DC2C0((u8 *)elf + 0x410, ((ModelEntry *)model)[elf->weapon].value,
                      (u8 *)elf + 0x3CC, (position = elf->position, &position),
                      elf->rotation.angle, model->body, (u8 *)elf + 0x120,
                      0.5f, elf->state == 6 || elf->state == 13 || elf->state == 14,
                      0, 1.0f, NULL);
    }

    record = func_00109808(elf, elf->model->body, elf->model->texture, 0);
    if (elf->weapon) {
        func_0016C060(((ModelEntry *)elf->model)[elf->weapon].value,
                      ((ModelEntry *)elf->model)[elf->weapon + 1].value,
                      0, elf->model->body, record, -1, -1, 0);
    }
    if (elf->offhand) {
        func_0016C060(((ModelEntry *)elf->model)[elf->offhand].value,
                      ((ModelEntry *)elf->model)[elf->offhand + 1].value,
                      0, elf->model->body, record, -1, -1, 0);
    }
    if (elf->accessory) {
        func_0016C060(((ModelEntry *)elf->model)[elf->accessory].value,
                      ((ModelEntry *)elf->model)[elf->accessory + 1].value,
                      0, elf->model->body, record, -1, -1, 0);
    }
}
