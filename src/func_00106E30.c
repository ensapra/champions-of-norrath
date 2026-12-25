typedef struct {
    void *item;
    s32 unknown[6];
} GuiEntry;

typedef struct {
    GuiEntry *entries;
    s32 unknown[2];
    s32 count;
    s32 reserved;
} GuiList;

extern u8 func_010C1E68[];
extern u8 func_010C1EA0[];
void func_00106538(GuiList *list, s32 index);

void func_00106E30(s32 group, void *item)
{
    GuiList *lists = (GuiList *)(func_010C1E68 + 0x18);
    s32 i;
    for (i = 0; i < lists[group].count; i++) {
        GuiEntry *entries = lists[group].entries;
        GuiEntry *entry = entries + i;
        if (entry->item == item) {
            func_00106538(&lists[group], i);
            i--;
        }
    }

    void **current = (void **)(func_010C1EA0 + 8);
    if (item == *current)
        *current = NULL;
}
