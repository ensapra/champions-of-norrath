typedef struct GuiLink {
    u8 pad[8];
    struct GuiLink *next;
} GuiLink;

typedef struct {
    u8 pad[0x14];
    s32 field14;
    s32 field18;
    s32 field1C;
    u32 type;
    GuiLink *link;
    GuiLink *next;
} GuiEntry;

s32 func_001AFD10(u32, GuiEntry *, s32, s32, s32, s32);
GuiEntry *func_001B01D8(s32);
GuiLink *func_001B0580(u32, s32);
void func_001B05D0(GuiEntry *);
s32 func_001B7A28(s32, void (*)(GuiEntry *), GuiEntry *);

void func_001B0610(GuiEntry *source, s32 id) {
    GuiEntry *entry = func_001B01D8(id);
    GuiLink *link;

    s32 field14 = source->field14;
    s32 field1C = source->field1C;

    entry->field14 = field14;
    entry->field1C = field1C;
    entry->type = 0x80000009;

    link = func_001B0580(source->type, id);
    if (link == NULL) {
        entry->link = NULL;
        entry->next = NULL;
    } else {
        entry->link = link;
        link = link->next;
        entry->next = link;
    }

    if (func_001AFD10(0x80000008, entry, 0x40, 0, 0, 0) == 0) {
        func_001B7A28(0x800, func_001B05D0, entry);
    }
}
