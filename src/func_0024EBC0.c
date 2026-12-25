typedef struct DialogEntry {
    char name[0x40];
    s32 offset;
    s32 x44;
    s16 x48;
    s32 x4C;
    u8 pad[0x90 - 0x50];
    s32 nextOffset;
} DialogEntry;

extern char D_00474630[]; /* mouth.vat */
DialogEntry *func_0024A1F0(char *name);
s32 func_0024A660(s32, char *, s32, s32, s32, s32, s32, s32);

s64 func_0024EBC0(s32 channel, char *name, s32 arg2) {
    DialogEntry *entry = func_0024A1F0(name);
    if (entry != NULL && entry->nextOffset != entry->offset) {
        char *file = D_00474630;
        func_0024A660(channel, file, arg2, entry->offset,
                             entry->nextOffset - entry->offset,
                             entry->x44, entry->x48, entry->x4C);
    }
}
