typedef struct { s32 a, b, c, d; s32 state; s32 f, g; } Ent;
typedef struct { Ent e[4]; } Row;
extern Row D_010F4610[];
typedef struct { u8 data[0x60]; s32 size; u8 pad[0x1C]; } EntryInfo;
EntryInfo *func_001903E0(s32, s32);
s32 func_001B5C80(void);
void func_001B5CD8(void);
void *func_001A24AC(void *, void *, s32);
s32 func_00190490(s32 a, s32 b, void *dst) {
    EntryInfo info;
    EntryInfo *p;
    s32 t;
    if (D_010F4610[a].e[b].state == 0) {
        return 0;
    }
    t = func_001B5C80();
    p = &info;
    *p = *func_001903E0(a, b);
    func_001A24AC(dst, p, p->size);
    if (t == 1) {
        func_001B5CD8();
    }
    return p->size;
}
