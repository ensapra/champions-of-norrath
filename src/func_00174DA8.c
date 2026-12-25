typedef struct {
    u32 count;
    s32 ids[32];
    u8 padding[12];
    s32 values[32];
} MenuStack;

typedef struct {
    s16 x, y;
} MenuPosition;

typedef struct {
    s32 value;
    u8 padding[28];
    MenuPosition position;
    u8 tail[4];
} MenuEntry;

typedef struct {
    u8 padding[24];
    s32 x, y;
} MenuState;

extern MenuStack D_010EA730;
extern MenuEntry D_010EA1E0[];
extern MenuState D_001D0228;
extern void func_00171AE0(s32 value);

s32 func_00174DA8(s32 id)
{
    u32 slot;

    if (D_010EA730.count >= 32)
        return -1;

    D_010EA730.ids[D_010EA730.count] = id;
    if (id != 0xFFFF) {
        s32 temp = (s32)&D_010EA1E0[id];
        s32 value = *(s32 *)temp;
        const MenuPosition *pos;
        u32 offset;

        u32 index = D_010EA730.count;
        D_010EA730.count = index + 1;
        D_010EA730.values[index] = value;
        func_00171AE0(value);

        /* The position starts 0x20 bytes into each menu entry. */
        offset = id * sizeof(MenuEntry) + 0x20;
        pos = (const MenuPosition *)((const u8 *)D_010EA1E0 + offset);
        temp = pos->x;
        D_001D0228.x = temp;
        D_001D0228.y = pos->y;
    } else {
        slot = D_010EA730.count;
        D_010EA730.count = slot + 1;
        D_010EA730.values[slot] = 0;
    }

    if (D_010EA730.count >= 2) {
        slot = D_010EA730.count - 2;
        return D_010EA730.ids[slot];
    }
    return -1;
}
