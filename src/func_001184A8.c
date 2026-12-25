typedef struct MenuItem MenuItem;
struct MenuItem {
    s32 unknown[3];
    s32 id;
    s32 ticks;
    s32 (*onEnter)(MenuItem *, s32, s32 *);
    s32 (*update)(MenuItem *);
};

typedef struct {
    MenuItem *current;
    s32 unknown[2];
    s32 count;
    s32 reserved;
} MenuStack;

extern MenuStack D_010C4BA8[];
extern s32 D_010C4BC0[];
extern void func_001183C0(s32 index);

void func_001184A8(s32 index)
{
    s32 offset = index * 4;
    MenuStack *stack = &D_010C4BA8[index];

    if (stack->count > 0) {
        s32 *lastId = &D_010C4BC0[index];
        MenuItem *item = stack->current;
        s32 id = item->id;
        item->ticks++;
        if (id != *lastId) {
            s32 (*onEnter)(MenuItem *, s32, s32 *) = item->onEnter;
            *lastId = id;
            if (onEnter)
                onEnter(item, offset, lastId);
        }
        if (item->update && item->update(item) == 1)
            func_001183C0(index);
    } else {
        D_010C4BC0[index] = -1;
    }
}
