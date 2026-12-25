typedef struct { u8 type; u8 val; } QEnt;
typedef struct { s32 f0; s32 f4; QEnt e[512]; } Queue;
extern s32 D_00444958[];
extern s32 D_008DE0C0[];
extern Queue D_008DE0C8;
extern s32 iSignalSema_2(s32);

s32 func_002D6028(u32 a0) {
    s32 i;
    if (a0 >= 0x80 || D_00444958[0] == 0) {
        return -1;
    }
    i = D_008DE0C8.f4 & 0x1FF;
    D_008DE0C8.f4 = i + 1;
    D_008DE0C8.e[i].type = 1;
    D_008DE0C8.e[i].val = a0;
    iSignalSema_2(D_008DE0C0[0]);
    return a0;
}
