typedef struct {
    u8 pad[0x578];
    s32 mode;
} PlayerStatus;

typedef struct {
    u8 pad[0x5570];
    PlayerStatus *status;
    u8 pad5574[0x5BFC - 0x5574];
    s32 quickSpellDirection;
    u8 pad5C00[0x5DB0 - 0x5C00];
} PlayerData;

extern PlayerData D_00408600[4];
extern u32 D_0034B8D8[];
extern u32 D_0034B938[];
extern u32 D_0034B948[];

void func_001ABFF0(void *arg0, u32 *arg1) {
    s32 slot;
    PlayerData *ent;
    u32 m, bits;

    slot = *(s32 *)((u8 *)arg0 + 0x3C0);
    ent = &D_00408600[slot];
    m = arg1[2] & D_0034B8D8[slot];
    if (m != 0) {
        return;
    }
    if (D_00408600[slot].status->mode == 5) {
        return;
    }
    if (ent->quickSpellDirection != 0) {
        return;
    }
    bits = *(s32 *)((u8 *)arg1 + 0xC);
    if (bits & D_0034B938[slot]) {
        ent->quickSpellDirection = -1;
        return;
    }
    if (bits & D_0034B948[slot]) {
        ent->quickSpellDirection = 1;
    }
}
