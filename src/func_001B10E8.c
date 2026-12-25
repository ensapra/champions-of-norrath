extern char D_007CC5C8[];
extern char D_00427288[];
extern char D_004281AC[];
void func_001637A8(void *);
void func_001639E8(void *);
void func_001B01B0(s32, void *, s32);
s32 func_001B6E80(s32, s32, s32);

volatile s64 func_001B10E8(s32 inventoryId, s32 panel, s32 skipGrid) {
    char *anim = D_007CC5C8 + inventoryId * 0x108;
    s32 panelX;
    s32 offset;
    s32 ownerOffset, positionOffset;
    char *base;
    char *position, *xPosition, *yPosition, *yOwner;
    char *xBase;
    char *yBase;

    func_001637A8(anim);
    func_001B01B0(inventoryId, anim, 1);
    func_001639E8(anim);

    panelX = panel * 320;
    base = D_00427288;
    offset = panel * 0x74;
    ownerOffset = offset + 0x30;
    positionOffset = offset + 0x40;
    yBase = base + 8;
    xBase = base + 4;

    xPosition = xBase + positionOffset;
    yPosition = yBase + positionOffset;
    *(s32 *)(base + offset) = panelX;
    position = D_00427288 + 0xC + positionOffset;
    *(s32 *)position = 0;
    *(vs32 *)(D_004281AC + ownerOffset) = inventoryId;
    *(volatile f32 *)xPosition = (f32)panelX + 100.0f;
    yOwner = yBase + ownerOffset;
    *(vs32 *)(xBase + ownerOffset) = inventoryId;
    *(volatile f32 *)yPosition = 200.0f;
    *(s32 *)yOwner = inventoryId;

    if (skipGrid == 0) {
        func_001B6E80(inventoryId, panel, 0);
    }
}
