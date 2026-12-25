typedef struct {
    u8 pad[0x48];
    s32 current;
    s32 flags;
} GuiObject;

typedef struct {
    u8 pad[4];
    s32 flags;
    volatile s32 selected;
    u8 pad0C[8];
    volatile s32 val14;
    volatile s32 val18;
    u8 pad1C[4];
    volatile s32 val20;
} GuiSelection;

extern u8 D_00355D00[];
#define selection (*(GuiSelection *)(D_00355D00 + 0xE590))
extern u8 D_004CF358[], D_004CF378[];

s32 func_001966E8(void *, s32);
s32 func_0019A5E8(void *, s32);
void func_00199F04(void *);
void func_00199B84(void *);
void func_00195704(void *, s32);
void func_001A1568(void *, s32, void *);

void func_0019A990(GuiObject *obj, s32 arg)
{
    s32 result;
    s32 sentinel = -1;

    if (!obj)
        func_001A1568(D_004CF358, 0x5BC, D_004CF378);

    result = func_001966E8(obj, arg);
    if (result != sentinel) {
        if (selection.selected == obj->current)
            func_00199F04(obj);
        goto reset;
    }

    if (func_0019A5E8(obj, arg) == result) {
        obj->flags = 0;
        selection.selected = result;
        selection.val14 = result;
        selection.val18 = result;
        selection.flags &= ~1;
        return;
    }

    if (selection.val14 != result && selection.val18 != result) {
        func_00199B84(obj);
        func_00195704(obj, 1);
    }

reset:
    obj->flags = 0;
    selection.flags &= ~1;
    selection.selected = -1;
    selection.val14 = -1;
    selection.val18 = -1;
    selection.val20 = 0;
}
