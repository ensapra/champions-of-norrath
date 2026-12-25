typedef struct {
    s32 unknown[4];
    s32 state;
    s32 reserved[2];
} Slot;

typedef struct {
    Slot slots[4];
} SlotRow;

extern SlotRow D_010F4610[];
u8 *func_001903E0(s32 row, s32 slot);

u8 func_001905F8(s32 row, s32 slot)
{
    u8 *entry;

    if (D_010F4610[row].slots[slot].state == 0) {
        return 99;
    }

    entry = func_001903E0(row, slot);
    if (entry[0x70] == 6) {
        if (entry[0x71] != 2) {
            return entry[0x70];
        }
        return 5;
    }
    return entry[0x70];
}
