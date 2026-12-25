extern u8 D_004CF358[];
extern u8 D_004CF378[];
s32 func_001966E8(void *, s32);
s32 func_0019A594(void *, s32);
s32 func_0019A5E8(void *, s32);
void func_001A1568(void *, s32, void *);

typedef struct {
    u8 pad0[0x48];
    s32 selection;
    u8 pad1[0xA4];
    s32 firstPage;
    s32 slot;
    s32 page;
} Menu;

void func_0019A4D0(Menu *menu, s32 key)
{
    s32 selection;
    s32 index;
    s32 pageOffset;
    s32 newSelection;

    if (!menu) {
        func_001A1568(D_004CF358, 0x4E3, D_004CF378);
    }

    selection = func_001966E8(menu, key);
    if (selection != -1) {
        menu->selection = selection;
    } else {
        index = func_0019A5E8(menu, key);
        if (index != -1) {
            pageOffset = index / 16;
            menu->slot = index - pageOffset * 16;
            menu->page = pageOffset + menu->firstPage;
            newSelection = func_0019A594(menu, index);
            if (newSelection != -1) {
                menu->selection = newSelection;
            }
        }
    }
}
