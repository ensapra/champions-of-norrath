void func_00160010(void *, s32, s32, f32, f32);
s32 func_002FD2E0(s32, s32);
s32 func_0030E018(void);
extern f32 D_0048196C;

typedef struct {
    s16 delta;
    s16 index;
    void (*fn)(void *, f32, void *, s32);
} VEntry;

void func_0022F240(void *goblin, void **collisions) {
    u32 i;
    s32 objectType;
    s32 containerType;
    char *obj;
    char *vt;

    if (*(s16 *)((u8 *)goblin + 0x23C) != 8) return;
    if (*(u16 *)((u8 *)goblin + 0x126) & 0x20) return;

    func_00160010((u8 *)goblin + 0x120,
        *(s32 *)((u8 *)*(void **)((u8 *)goblin + 0x24) + 0xAC),
        0x20, D_0048196C, D_0048196C);

    i = 0;
    if (!collisions[i]) return;
    do {
check_collision:
        obj = collisions[i];
        vt = *(char **)(obj + 0x48);
        objectType = ((s32 (*)(void))(*(void **)(vt + 4)))();
        containerType = func_0030E018();
        if (!func_002FD2E0(objectType, containerType)) break;

        {
            char *container = collisions[i];
            VEntry *entry = &(*(VEntry **)(container + 0x48))[2];
            entry->fn(container + entry->delta, 1.0f, goblin, 1);
        }
    } while (0);
    i++;
    if (collisions[i]) goto check_collision;
}
