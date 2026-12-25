typedef struct {
    s32 unk0[4];
    s32 open;
    s32 unk14[2];
} PadSlot;

extern PadSlot D_008DD8D0[2][4];
void *func_002D39B0(s32, s32);

s32 func_002D3A10(s32 port, s32 slot) {
    if (D_008DD8D0[port][slot].open == 0) {
        return 0;
    }
    return *(s32 *)((char *)func_002D39B0(port, slot) + 0x58);
}
