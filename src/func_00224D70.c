extern char D_00470EC8[], D_00470ED8[], D_00470EE8[];
extern char D_00470F00[], D_00470F18[], D_00485508[];

void *func_00165DC0(char *, char *);
s32 func_00304168(void *, char *);
s32 func_0024D308(void *, void *, f32);

typedef struct {
    s16 offset;
    s16 index;
    void (*fn)(void *);
} VirtualEntry;

static inline s32 playEffect(void *prop, char *name, f32 volume)
{
    void *sequence = func_00165DC0(D_00485508, name);
    return func_0024D308(sequence, prop, volume) != 0;
}

void func_00224D70(void *prop)
{
    void *table;
    VirtualEntry *entry;

    if (*(s32 *)((char *)prop + 0x120) && (*(s32 *)((char *)prop + 0x11c) & 0xc)) {
        table = *(void **)((char *)prop + 0x48);
        entry = (VirtualEntry *)((char *)table + 0x88);
        entry->fn((char *)prop + entry->offset);

        if (func_00304168((char *)prop + 0x4c, D_00470EC8) == 0) {
            func_0024D308(func_00165DC0(D_00470ED8, D_00470EE8), prop, 1.0f);
        } else {
            f32 volume = 1.0f;
            playEffect(prop, D_00470F00, volume);
            playEffect(prop, D_00470F18, volume);
        }
    }
}
