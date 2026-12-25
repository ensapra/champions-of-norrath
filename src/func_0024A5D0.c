extern u8 D_007DD290[];

void func_0024A5D0(s32 stream)
{
    u8 *base = D_007DD290;
    u8 *tail = base + 0xC;
    s32 streamOffset = stream * 0x1C4;
    s32 countOffset = streamOffset + 0x1C0;
    s32 *count = (s32 *)(countOffset + base);

    if (*count < 8) {
        u8 *second = base + 4;
        u8 *third = base + 8;
        s32 slot = *count * 0x30 + streamOffset;
        u8 *command = tail + slot;
        s32 offset = slot + 0x50;
        s32 *last = (s32 *)(offset + tail);
        s32 *first = (s32 *)(offset + base);
        u8 *entry = base + slot;

        entry[0x40] = 0;
        *(s32 *)(command + 0x60) = 2;
        *first = 0;
        *(s32 *)(offset + third) = 0;
        *last = 0;
        *(s32 *)(offset + second) = 0;
        ++*count;
    }
}
