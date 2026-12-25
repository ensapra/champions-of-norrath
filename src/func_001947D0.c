extern u8 D_0044C620[];
typedef struct {
    u8 pad[0x5570];
    void *player;
    s32 entries[5];
    u8 tail[0x5DB0 - 0x5588];
} PlayerSlot;

extern PlayerSlot D_00408600[];
extern s8 D_0048382D;
extern s8 D_0048459C;

void func_001CD528(void);
void func_00194300(void *);
void func_00164050(void *, s32);
void func_0013EAC8(void *, s32);
void func_00112340(void *, s32);
void func_001447D8(void *);

void func_001947D0(u8 *player, s32 flags)
{
    u8 *begin, *p;
    s32 i, slot;

    u8 *vtable = D_0044C620;
    s8 skip = D_0048382D;
    *(u8 **)(player + 0x48) = vtable;
    if (!skip) {
        if (!*(s8 *)(player + 0x452)) {
            slot = *(s32 *)(player + 0x3C0);
            D_00408600[slot].player = NULL;
        } else {
            D_0048459C = 0;
        }
        for (i = 0; i < 5; i++) {
            slot = *(s32 *)(player + 0x3C0);
            D_00408600[slot].entries[i] = 0;
        }
    }

    begin = player + 0x3C8;
    func_001CD528();
    func_00194300(player + 0x574);
    func_00164050(player + 0x54C, 2);
    func_0013EAC8(player + 0x4F4, 2);
    func_0013EAC8(player + 0x4B8, 2);
    func_00194300(player + 0x4A8);

    if (begin) {
        p = player + 0x440;
        if (begin != p) {
            do {
                p -= 0x18;
                func_00194300(p + 8);
            } while (begin != p);
        }
    }

    func_00112340(player, 0);
    if (flags & 1)
        func_001447D8(player);
}
