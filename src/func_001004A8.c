typedef struct {
    s8 flag;
    u8 pad1[0x3F];
    s16 idx[0x1E];
    s32 val;
    u8 pad[0xC0 - 0x80];
} E4A8;

extern s32 D_00483204;
extern s32 D_004844A8;
extern u8 D_00487080[];
extern E4A8 D_004D7080[];

s32 func_001004A8(void) {
    s32 best = D_004844A8 - 8;
    s32 sel = -1;
    s32 i;
    s32 skip = D_00483204;
    for (i = 0; i < 0x40; i++) {
        if (i != skip && D_004D7080[i].flag != 0 && D_004D7080[i].val < best) {
            best = D_004D7080[i].val;
            sel = i;
        }
    }
    if (sel >= 0) {
        s32 j;
        D_004D7080[sel].flag = 0;
        for (j = 0; D_004D7080[sel].idx[j] >= 0; j++) {
            D_00487080[D_004D7080[sel].idx[j] * 0x500] = 0;
        }
        return 1;
    }
    return 0;
}
