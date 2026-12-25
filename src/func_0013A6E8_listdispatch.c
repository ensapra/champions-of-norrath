extern s32 func_00138758(void *, s32, void **);
extern void func_00138900(void *, void *);
extern void func_00140678(void *, void **, s32);

typedef struct {
    s16 delta;
    s16 index;
    void (*fn)(void *, s32);
} VTableEntry;

typedef struct {
    char pad[0x48];
    VTableEntry *vt;
} GameObject;

s32 func_0013A6E8_listdispatch(void *amx, s32 *params) {
    struct {
        char name[0xA0];
        void *str;
    } target;
    GameObject *objects[100];
    GameObject *obj;
    VTableEntry *entry;
    s32 i;

    func_00138758(amx, params[1], &target.str);
    func_00138900(target.name, target.str);
    func_00140678(target.name, (void **)objects, 100);
    for (i = 0; objects[i] != NULL; i++) {
        obj = objects[i];
        entry = obj->vt + 3;
        entry->fn((u8 *)obj + entry->delta, params[2]);
    }
    return 0;
}
