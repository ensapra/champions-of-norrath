typedef struct {
    u32 unk0;
    u32 flags;
    u8 unk8[0x1C];
} GuiEntry;

typedef struct {
    u8 unk0[0xB80];
    GuiEntry *entries;
} Gui;

s32_bool func_0015AD38(Gui *gui, s32 index)
{
    u32 base = (u32)gui->entries;
    u32 address = index * sizeof(GuiEntry);
    address += base;

    address = ((GuiEntry *)address)->flags;
    if (address & 1)
        return TRUE;
    return FALSE;
}
