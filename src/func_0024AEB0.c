typedef struct {
    u8 pad[0x10];
    s32 pending;
    u8 pad14[0x14];
    s32 flags;
    u8 pad2c[4];
} SoundChannel;

typedef struct {
    u8 pad[0x20];
    s32 buffered;
    u8 pad24[0x1c];
    SoundChannel channels[8];
    s32 pad1c0;
} SoundStream;

extern struct {
    s32 pad;
    SoundStream streams[1];
} D_007DD290;

s32 func_0024AEB0(s32 i)
{
    s32 n;

    for (n = 0; n < 8; n++) {
        if (D_007DD290.streams[i].channels[n].flags & 8)
            break;
    }
    if (n == 8)
        return 1;
    if (D_007DD290.streams[i].buffered > 0xc800 ||
        !D_007DD290.streams[i].channels[n].pending)
        return 1;
    return 0;
}
