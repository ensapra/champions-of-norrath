typedef struct {
    s8 pad[0x24];
    s32 ready;
} PadSif;

extern s32 D_00362DB8[];
extern s32 D_00362DBC[];
extern char D_004CEB58[];
extern char D_004CEB80[];
extern PadSif D_010F45C0[2];

s32 func_00190020(s32);
s32 func_00191178(void);
s32 func_001AF710(const char *, ...);
s32 func_001B06E0(void *, u32, s32);

s32 func_0018FEE0(s32 arg0)
{
    s32 i;
    s32 version;
    s32 major;

    D_00362DB8[0] = 1;
    for (;;) {
        func_001B06E0(&D_010F45C0[0], 0x80000100, 0);
        if (D_010F45C0[0].ready != 0)
            break;
        i = 0x10000;
        while (--i != -1)
            ;
    }
    for (;;) {
        func_001B06E0(&D_010F45C0[1], 0x80000101, 0);
        if (D_010F45C0[1].ready != 0)
            break;
        i = 0x10000;
        while (--i != -1)
            ;
    }

    version = func_00191178();
    major = version >> 8;
    if (major != 4) {
        if (D_00362DBC[0] != 0) {
            func_001AF710(D_004CEB58);
            func_001AF710(D_004CEB80, 4, 0, major, version & 0xFF);
        }
        return 0;
    }
    return func_00190020(arg0);
}
