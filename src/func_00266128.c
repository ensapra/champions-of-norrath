typedef struct {
    char name[16];
    char type[8];
    s8 count;
    u32 seed;
} SeedEntry;

extern SeedEntry D_004349A8[128];
extern char D_004756B8[], D_004756D0[], D_004756E8[], D_00485C20[];
void func_002D70D0(const char *, ...);
void func_00303EB8(void *, const char *, ...);
u32 func_00304CFC(const char *) __attribute__((pure));
void func_00266128(void) {
    char buf[0x70];
    s32 i = 0;
    func_002D70D0(D_004756B8);
    while (i < 128 && func_00304CFC(D_004349A8[i].name)) {
        func_00303EB8(buf, D_004756D0, D_004349A8[i].name, D_004349A8[i].type,
                      D_004349A8[i].seed, D_004349A8[i].count);
        func_002D70D0(D_00485C20, buf);
        i++;
    }
    func_002D70D0(D_004756E8);
}
