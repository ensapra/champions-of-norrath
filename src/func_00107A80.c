typedef struct {
    char name[0x40];
    s16 status;
    u8 pad[0x3A];
    s32 lastUsed;
    u8 data[0x40];
} ItemPicEntry;

extern ItemPicEntry D_004D7080[64];
s32 D_004844A8 = 0x400;
extern char D_00454330[];
extern char D_004606E8[];
extern "C" void func_00100948(void *) throw();
extern "C" void func_001075F0(void *, s32, s32);
extern "C" void *func_00165DC0(char *, char *);
extern "C" s32 func_003044FC(void *, char *) throw();

static inline void *findItemPic(char *name) {
    s32 i;

    i = 0;
    while (i < ARRAY_COUNT(D_004D7080)) {
        if (func_003044FC(name, D_004D7080[i].name) == 0)
            break;
        i++;
    }

    if (i == ARRAY_COUNT(D_004D7080)) {
        func_00100948(name);
        return NULL;
    }
    if (D_004D7080[i].status < 0)
        return NULL;

    D_004D7080[i].lastUsed = D_004844A8;
    return D_004D7080[i].data;
}

extern "C" void *func_00107A80(s32 itemId, s32 description) {
    char name[0x40];
    void *pic;

    func_001075F0(name, itemId, description);
    pic = findItemPic(name);
    /* Use the dagger icon until the requested picture is available. */
    return pic ? pic : func_00165DC0(D_00454330, D_004606E8);
}
