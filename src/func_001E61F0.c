typedef struct __attribute__((packed, aligned(4))) {
    u64 xy;
    s32 z;
} Point3;

typedef struct {
    s16 adj;
    u16 pad;
    void (*f)(void *, s32);
} VTable;

typedef struct {
    u8 pad00[0xC];
    u32 flags;
    u8 pad10[0xC];
    f32 size1;
    f32 size2;
    u8 pad24[4];
    s8 type;
    u8 pad29[0xF];
    s16 angle;
    u8 pad3A[0xE];
    VTable *vt;
    char *lump;
    char *name1;
    char *name2;
    char *name3;
    char *name4;
    void *resource1;
    void *resource2;
} Ice;

s32 func_001411F0(Ice *, Point3 *, void *, char **);
void *func_00165DC0(char *, char *);
s32 func_001D39C0(char *);
void func_00143830(Ice *);
extern VTable D_0044CC28[];
extern char D_0046D070[];

void func_001E61F0(Ice *ice, Point3 *pos, s16 angle, char *lump,
                   char *name1, char *name2, char *name3, char *name4)
{
    Point3 copy = *pos;
    func_001411F0(ice, &copy, NULL, NULL);
    ice->vt = D_0044CC28;
    ice->type = 0x78;
    if (func_001D39C0(D_0046D070)) {
        if (ice) {
            VTable *entry = &ice->vt[1];
            entry->f((char *)ice + entry->adj, 3);
        }
        return;
    }
    ice->angle = angle;
    ice->name2 = name2;
    ice->name3 = name3;
    ice->name4 = name4;
    ice->lump = lump;
    ice->name1 = name1;
    ice->flags |= 9;
    ice->resource1 = func_00165DC0(lump, name1);
    ice->resource2 = func_00165DC0(ice->lump, ice->name2);
    ice->size1 = 200.0f;
    ice->size2 = 200.0f;
    func_00143830(ice);
}
