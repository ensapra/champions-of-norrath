extern s32 D_001BB6B8[];
extern s32 D_001BB6C0[];
extern char D_010C1EB0[];

char *func_001A42B8(char *, const char *);
s32 func_0011ADE8(char *, char *);
s32 func_00158E40();
s32 func_0015826C();
s32 func_001A444C(const char *);

void func_0010B0E0(char *input)
{
    char text[16];
    char *args[2];
    s32 handle = D_001BB6C0[0];
    s32 status;

    func_001A42B8(D_010C1EB0 + D_001BB6B8[0], input);
    D_010C1EB0[++D_001BB6B8[0]] = 0;
    text[0] = 0;
    status = func_0011ADE8(D_010C1EB0, text);
    if (status == 1) {
        if (!func_00158E40(handle, input)) {
            D_001BB6B8[0] = 0;
        }
    } else {
        char **params = args;
        *params = text;
        if (!func_0015826C(handle, 0, 9, params, 1)) {
            D_001BB6B8[0] = 0;
        } else if (status == 2 && !func_00158E40(handle, D_010C1EB0)) {
            D_001BB6B8[0] = 0;
        } else {
            s32 *length = D_001BB6B8;
            *length = func_001A444C(D_010C1EB0);
        }
    }
}
