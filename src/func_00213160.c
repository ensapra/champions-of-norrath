typedef struct {
    char pad[0x4C];
    s16 doorId;
    s16 pad2;
    s16 offsetX;
    s16 offsetY;
    s32 startTick;
} DoorSecret;

typedef struct {
    f32 x, y, z;
} Point3;

extern void func_00143878(void *);
extern f32 func_00159330(f32, f32, f32, f32, f32);
extern s32 func_00165DC0(char *, char *);
extern void func_001757D8(s32, s32, Point3, s16);
extern void func_0017D348(s32, s16, s32);
extern s32 func_0024D308(s32, void *, f32);

extern char D_00470628[], D_00485380[];
extern const f32 D_0048156C;
extern s32 D_004844A0, D_004844A4;

void func_00213160(DoorSecret *door) {
    s32 elapsed = D_004844A4 - door->startTick;

    if (elapsed < 20)
        door->offsetX++;

    if (elapsed == 120)
        func_0024D308(func_00165DC0(D_00485380, D_00470628), door, 1.0f);

    if (elapsed >= 121) {
        f32 progress = (f32)(elapsed - 120) * D_0048156C;
        if (1.0f < progress)
            progress = 1.0f;
        door->offsetY = (s16)(func_00159330(progress, 0.0f, 1.0f, 0.0f, 1.5f) * 400.0f);
    }

    if (elapsed >= 181)
        func_0017D348(D_004844A0, door->doorId, 0);
    if (elapsed >= 301)
        func_00143878(door);

    func_001757D8(D_004844A0, door->doorId,
                  (Point3){ (f32)(-door->offsetX) * 0.25f, (f32)door->offsetY * 0.25f, 0.0f }, 0);
}
