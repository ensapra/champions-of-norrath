typedef struct {
    u8 pad[8];
    f32 level;
    f32 timer;
    f32 target;
    f32 duration;
    s32 unk18;
    u16 flags;
    u8 pad1E[0x16];
    u8 persistent;
    u8 pad35[0x17];
} SoundEntry;

extern struct {
    u8 header[8];
    SoundEntry entries[32];
} D_007D8110;
extern u8 D_007D8F20[];

void func_0024C5F8(s32 sound)
{
    if (sound == -1) return;

    if (sound & 0x8000) {
        s32 index = sound & 0xFF;
        D_007D8110.entries[index].persistent = 1;
        D_007D8110.entries[index].flags = (D_007D8110.entries[index].flags | 1) & ~4;
        D_007D8110.entries[index].level = 1.0f;
        D_007D8110.entries[index].target = 1.0f;
        D_007D8110.entries[index].timer = 0.0f;
        D_007D8110.entries[index].duration = 0.0f;
        return;
    }

    if (sound >= 0) {
        u16 *p = (u16 *)(D_007D8F20 + sound * 0x14);
        p[2] |= 1;
    }
}
