typedef struct {
    char *name;
    u32 data[9];
} Entry;

typedef struct {
    u32 header[2];
    Entry *entries;
    u32 count;
} EntryList;

extern u8 func_001D7EB0[];
extern u8 func_001DC2C0[];
extern u8 func_010F01D8[];
extern char jtbl_004C006C[];
#define FIRST_LIST ((EntryList *)(func_001D7EB0 + 0x410))
#define SECOND_LIST ((EntryList *)(func_001DC2C0 + 0xE30))
#define SEARCH_KEY ((u32 *)(func_010F01D8 + 0x250))

s32 func_00183838(u32 *key, Entry *entry, s32 size);
void func_001A2850(char *dest, const char *src);

s32 func_00185430(u32 id)
{
    u32 i;

    *SEARCH_KEY = id;
    for (i = 0; i < FIRST_LIST->count; i++) {
        if (func_00183838(SEARCH_KEY, &FIRST_LIST->entries[i], 10) == 0) {
            func_001A2850(jtbl_004C006C + 0xDA3C, FIRST_LIST->entries[i].name);
            return 1;
        }
    }

    for (i = 0; i < SECOND_LIST->count; i++) {
        if (func_00183838(SEARCH_KEY, &SECOND_LIST->entries[i], 10) == 0) {
            func_001A2850(jtbl_004C006C + 0xDA3C, SECOND_LIST->entries[i].name);
            return 1;
        }
    }
    return 0;
}
