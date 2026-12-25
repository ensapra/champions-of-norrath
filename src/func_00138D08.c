extern void func_00138758(void *, s32, void **);
extern void func_00138900(void *, void *);
extern void *func_00143A58(void *);
extern s32 *func_0030E550(void) __attribute__((const));
extern void func_001407D8(s32, void *, s32);

typedef struct {
    s16 delta;
    s16 index;
    s32 (*fn)(void *, void *);
} VtEnt;

typedef struct {
    char pad[0x48];
    u8 *vt;
    char pad2[0x1C];
    s32 id;
} Trigger;

s32 func_00138D08(void *amx, s32 *params) {
    struct {
        u8 buf[0xA0];
        void *s;
    } name;
    Trigger *trigger;
    void *object;
    s32 i;
    VtEnt *entry;

    func_00138758(amx, params[1], &name.s);
    func_00138900(name.buf, name.s);
    object = func_00143A58(name.buf);
    if (object != NULL) {
        Trigger *triggers[50];

        func_001407D8(*func_0030E550(), triggers, 0x32);
        for (i = 0; triggers[i] != NULL; i++) {
            trigger = triggers[i];
            if (trigger->id != -1) {
                entry = (VtEnt *)(trigger->vt + 0x88);
                if (entry->fn((u8 *)trigger + entry->delta, object) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
