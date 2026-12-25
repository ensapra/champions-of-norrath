typedef struct {
    volatile u16 type;
    volatile u16 tag;
    s32 value;
} SoundCommand;

typedef struct {
    s8 core;
    s8 voice;
} SoundChannel;

extern SoundChannel D_0042DDB8[];
extern s32 D_00485954;
extern s32 *D_007D8F20[];
extern SoundCommand D_007DC280[];

void func_0024F750(s32 sound, f32 scale) {
    if (sound != -1) {
        s32 *record = D_007D8F20[sound * 5];
        s32 index = D_00485954;
        s32 tag = D_0042DDB8[sound].core | (D_0042DDB8[sound].voice << 1) | 0x200;
        s32 pitch = (s32)((f32)record[8] * scale);

        if (index < 0x200) {
            volatile s32 *count = &D_00485954;
            s32 next = *count + 1;
            D_007DC280[index].tag = tag;
            D_007DC280[index].type = 1;
            D_007DC280[index].value = pitch;
            *count = next;
        }
    }
}
