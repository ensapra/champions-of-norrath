typedef struct {
    char name[16];
    s32 id;
    s32 flags;
    u8 pad[16];
} Lump;

extern Lump D_006CB280[];
extern s32 D_00483F8C;
s32 func_003044FC(const char *, const char *) throw();

s32 func_00166E30(char *name) {
    s32 i;

    for (i = 0; i < D_00483F8C; i++) {
        if (func_003044FC(D_006CB280[i].name, name) == 0 &&
            ((D_006CB280[i].flags ^ 1) & 1)) {
            break;
        }
    }

    if (i < D_00483F8C)
        return D_006CB280[i].id;
    return 0;
}
