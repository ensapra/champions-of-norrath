s8 D_00484078[4];
s32 D_00484040;
typedef struct {
    s32 smallFrames;
    s32 frames;
    f32 strength;
    f32 decay;
    u8 pad[8];
} Rumble;
extern Rumble D_006E1C60[];

void func_001682D0(s32 a0, f32 x, f32 y) {
    if (D_00484040) {
        s32 i = D_00484078[a0];
        s32 n = (s32)(x * 60.0f);
        if (D_006E1C60[i].frames < n) {
            if (y > 1.0f) y = 1.0f;
            if (y < 0.0f) y = 0.0f;
            D_006E1C60[i].strength = y;
            D_006E1C60[i].frames = n;
            D_006E1C60[i].decay = y / (f32)n;
        }
    }
}
