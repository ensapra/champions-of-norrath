s32 func_00160010(void *, void *, f32, f32, s32);
extern s32 D_0034B918[];
extern s32 D_0034B978[];
extern s8 D_0040E21E[];
extern const f32 D_0048054C;
extern const f32 D_00480550;
s32 D_004844C0;

void func_001AC098(void *player, void *pad)
{
    if (!(D_004844C0 & 0x10000000) && *(u8 *)((char *)player + 0x474)) {
        s32 i = *(s32 *)((char *)player + 0x3C0);
        if ((*(s32 *)((char *)pad + 0xC) & D_0034B978[i]) &&
            (*(s32 *)((char *)pad + 8) & D_0034B918[i])) {
            *(s32 *)((char *)player + 0x578) = 11;
            s32 base = *(s32 *)((char *)player + 0x24);
            s32 index = D_0040E21E[i * 0x5DB0];
            *(s8 *)((char *)player + 0x476) = 0x2F;
            s32 entry = index * 0x68 + base;
            func_00160010((char *)player + 0x120, *(void **)((char *)entry + 0xA4),
                          D_0048054C, D_00480550, 0x808);
        }
    }
}
