typedef struct {
    char p0[0x38];
    s32 turnDirection;
    char p1[4];
    s32 playerIndex;
    char p2[0x20];
    s32 f64;
    s16 yaw;
    char p3[0x20];
    s16 targetYaw;
    char p4[0xD4];
    s8 f160;
    s8 fallbackIndex;
} Camera;

typedef struct {
    char p0[0x5570];
    u16 *facing;
    char pad[0x5DB0 - 0x5574];
} PlayerSlot;

typedef struct {
    f32 x, y, z;
} StickInput;

typedef struct {
    char p0[0xC];
    u32 flags;
    StickInput stick;
    char pad[0x58 - 0x1C];
} Controller;

extern s32 D_004844C0;
extern f32 D_00482148;
extern Controller D_0034BEB8[];
extern PlayerSlot D_00408600[];
s32 func_0015A5C0(s16, s16, s32 *);

static inline void setTargetYaw(Camera *camera) {
    u16 *facing = D_00408600[camera->playerIndex].facing;

    if (facing) {
        camera->targetYaw = 0x4000 - facing[0x38 / 2];
    } else if (camera->fallbackIndex < 0) {
        camera->targetYaw = -0x2000;
    } else {
        u16 *fallback = D_00408600[camera->fallbackIndex].facing;
        camera->targetYaw = fallback ? 0x4000 - fallback[0x38 / 2] : -0x2000;
    }
}

void func_0026ED68(Camera *camera) {
    s32 i;
    f32 y, z;

    if (D_004844C0 & 0x02000000) return;
    if (camera->f160 != 0) return;
    if (camera->f64 != 0) return;
    if (camera->turnDirection != 0) return;

    i = camera->playerIndex;
    if ((D_0034BEB8[i].flags & 0x200) == 0) return;

    y = D_0034BEB8[i].stick.y;
    z = D_0034BEB8[i].stick.z;
    if (y * y + z * z < D_00482148) {
        setTargetYaw(camera);
        camera->turnDirection = func_0015A5C0(camera->yaw, camera->targetYaw, 0);
    }
}
