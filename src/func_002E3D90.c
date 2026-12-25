extern s32 D_004460AC[];
extern u8 D_00447280[];
extern u8 D_00447C00[];

extern s32 func_002E2FE8(s32);
extern s32 func_002D8270(void *, s32, s32, s32, s32, void *, s32, s32, s32);
extern s32 SignalSema_2(s32);

s32 func_002E3D90(s32 *isDualLayer, s32 *layer1Start)
{
    s32 result;

    if (!func_002E2FE8(0x27)) {
        return 0;
    }

    result = func_002D8270(D_00447C00, 0x27, 0, 0, 0, D_00447280, 12, 0, 0);
    if (result < 0) {
        SignalSema_2(D_004460AC[0]);
        return 0;
    }

    /* Read the DVD drive's reply through the uncached address range. */
    *isDualLayer = *(s32 *)((u32)(D_00447280 + 4) | 0x20000000);
    *layer1Start = *(s32 *)((u32)(D_00447280 + 8) | 0x20000000);
    result = *(s32 *)((u32)D_00447280 | 0x20000000);
    SignalSema_2(D_004460AC[0]);
    return result;
}
