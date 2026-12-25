extern char D_0034BEB8[], D_006E1C40[];
extern char D_006E1240[2][5][0x100];

void func_002D34B0(s32 mode);
s32 func_002D3710(s32 port, s32 slot, void *buffer);
s32 func_002D4840(void);
s32 func_002D4A80(s32 port);
void func_003021B0(void *, s32, s32);
s32 func_00168228(void);

s64 func_00167538(void)
{
    s32 port, slot;

    func_002D34B0(0);
    func_002D4840();

    port = 0;
    do {
        func_002D3710(port, 0, D_006E1240[port][0]);
        func_002D4A80(port);
        port++;
    } while (port < 2);

    for (port = 0; port < 2; port++) {
        for (slot = 1; slot < 5; slot++) {
            func_002D3710(port, slot, D_006E1240[port][slot]);
        }
    }

    for (port = 0; port < 4; port++) {
        func_003021B0(&D_0034BEB8[port * 0x58], 0, 0x58);
        func_003021B0(&D_006E1C40[port * 8], 0, 8);
    }

    return func_00168228();
}
