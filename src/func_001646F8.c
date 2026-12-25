extern char D_00483FA8[], D_00483FB8[], D_00483FC8[];
extern char *func_003052D8(const char *, s32);
extern s32 func_003044FC(const char *, const char *);
extern void func_001729C8(void *, const char *);
extern void func_001752F8(void *, const char *);
extern void func_00166F98(void *);

typedef struct {
    char *name;
    void *data;
    u32 size;
} LumpEntry;

void func_001646F8(void *lump)
{
    s32 count, i;
    LumpEntry *entry;

    if (!lump)
        return;

    count = *(u16 *)lump;
    entry = (LumpEntry *)((u8 *)lump + 4);
    for (i = 0; i < count; ++i) {
        void *data = entry[i].data;
        char *dot = func_003052D8(entry[i].name, '.');
        if (dot) {
            char *ext = dot + 1;
            if (func_003044FC(ext, D_00483FA8) == 0)
                func_001729C8(data, D_00483FB8);
            else if (func_003044FC(ext, D_00483FB8) == 0)
                func_001752F8(data, D_00483FC8);
            else if (func_003044FC(ext, D_00483FC8) == 0)
                func_00166F98(data);
        }
    }
}
