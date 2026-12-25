extern s32 func_00138758(void *, s32, void **);
extern void func_00138900(void *, void *);
extern void func_00140678(void *, void *, s32);

typedef struct {
    char pad[0xC];
    s32 flags;
} Item_0013BE48;

s32 func_0013BE48(void *arg0, s32 *arg1) {
    struct {
        char obj[0xA0];
        void *s;
        char pad[0xC];
    } name;
    Item_0013BE48 *items[0x80];
    s32 count;
    s32 i;

    func_00138758(arg0, arg1[1], &name.s);
    func_00138900(name.obj, name.s);
    func_00140678(name.obj, items, 0x80);
    i = 0;
    count = 0;
    while (items[i] != NULL) {
        if ((items[i]->flags & 0x28) != 0x28) {
            count++;
        }
        i++;
    }
    return count;
}
