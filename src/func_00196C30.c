typedef struct {
    u8 pad[0x18C];
    u8 flags;
    u8 tail[0xB];
} MenuEntry;

typedef struct {
    u8 pad[0x68];
    u32 count;
    u8 pad6C[0xC];
    MenuEntry *entries;
} MenuList;

extern char D_004CECB8[];
extern char D_004CED70[];
s32 func_001A1568(void *, s32, void *);

void func_00196C30(MenuList *list) {
    u32 count;
    u32 i;
    u32 offset;
    MenuEntry *entry;

    if (list == NULL) {
        func_001A1568(D_004CECB8, 0x7DC, D_004CED70);
    }

    i = 0;
    count = list->count;
    if (count == 0) {
        return;
    }

    offset = 0;
clear_entry:
    entry = (MenuEntry *)(offset + (u32)list->entries);
    entry->flags &= ~2;
    offset += sizeof(MenuEntry);
    count = list->count;
    if (++i < count) {
        goto clear_entry;
    }
}
