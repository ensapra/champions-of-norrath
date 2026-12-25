typedef struct {
    char pad00[0x18];
    s32 position;
    char pad1C[0x24 - 0x1C];
    s32 scaledPosition;
    char pad28[0x34 - 0x28];
    s32 player;
    char pad38[0x4C - 0x38];
    s32 field4C;
    s32 state;
    char pad54[0x70 - 0x54];
    s32 savedPosition;
} InventoryScreen;

typedef struct {
    char pad00[0x59];
    s8 field59;
    char pad5A[0xF0 - 0x5A];
    s8 message[3];
    char padF3[0x5DB0 - 0xF3];
} Player;

extern InventoryScreen D_00427288[];
extern Player D_00408600[];
extern char D_004281B8[];
extern char D_00466348[], D_00484828[];
s32 D_00484920;
s32 D_00486A88;
s8 D_00483829;

void func_00134F68(s32, void *, s32);   /* netSendMessage */
s32 func_00165DC0(void *, void *);     /* lumpFindResource */
void func_001B10E8(s32, s32, s32);     /* inventoryUnpack */
void func_001BBF28(void *);            /* resetMenu */
void func_0024D308(s32, s32, f32);     /* soundPlaySequence */

void func_001ACC20(s32 screenIndex, s32 inventory, s32 notify) {
    s8 packet[0x190];
    InventoryScreen *screen = &D_00427288[screenIndex];
    s32 position;

    func_001BBF28(screen);
    position = screen->savedPosition;
    screen->field4C = 0;
    screen->position = position;
    screen->scaledPosition = position * D_00484920;
    func_001B10E8(inventory, screenIndex, 0);

    if (notify) {
        s32 player = D_00427288[screenIndex].player;
        s8 *message;
        s32 value;
        s32 messageOffset;

        if (func_001353A8(player)) {
            func_0024D308(func_00165DC0(D_00484828, D_00466348), 0, 1.0f);
        }

        packet[0] = 9;
        packet[1] = player;
        value = D_00408600[player].field59;
        packet[2] = value;
        func_00134F68(D_00486A88, packet, 3);

        D_00427288[screenIndex].state = 5;
        messageOffset = player * sizeof(Player) + 0xF0;
        message = (s8 *)D_00408600 + messageOffset;
        message[1] = player;
        message[2] = 0;
        if (D_00483829) {
            D_004281B8[0] = 1;
            return;
        }
        D_004281B8[screenIndex * 0x74] = 1;
    }
}
