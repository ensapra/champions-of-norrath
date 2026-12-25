typedef struct {
    s32 entries[11];
    s32 count;
    s32 selected;
} MenuList;

typedef struct {
    u8 pad[0xF4];
    void (*report)(void *);
} MenuCallbacks;

extern MenuCallbacks *D_00362CC8[];
extern u8 jtbl_004C006C[];
extern MenuList D_010F44A8;

void func_00186CA8(s32 id)
{
    s32 entry = 5;
    u32 i;

    static void *const D_004CDF30[] = {
        &&select6, &&select8, &&select10, &&select7, &&select9,
        &&select0, &&select2, &&select4, &&select1, &&select3,
        &&select5, &&select5, &&select5, &&select5, &&select5
    };
    u32 index = (u32)id - 0x8001;

    if (index < ARRAY_COUNT(D_004CDF30)) {
        goto *D_004CDF30[index];

    select6:  entry = 6; goto find;
    select8:  entry = 8; goto find;
    select10: entry = 10; goto find;
    select7:  entry = 7; goto find;
    select9:  entry = 9; goto find;
    select0:  entry = 0; goto find;
    select2:  entry = 2; goto find;
    select4:  entry = 4; goto find;
    select1:  entry = 1; goto find;
    select3:  entry = 3; goto find;
    select5:  entry = 5; goto find;
    }

    D_00362CC8[0]->report(jtbl_004C006C + 0xDE94);
find:

    for (i = 0; i < D_010F44A8.count; i++) {
        if (entry == D_010F44A8.entries[i]) {
            D_010F44A8.selected = i;
            break;
        }
    }
}
