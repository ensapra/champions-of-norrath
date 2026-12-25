extern s32 D_010CE2B0[];
extern s32 D_010CE2C8[];
extern s32 D_010CE2D8[];
extern s32 D_001BD75C[];
extern s32 D_001C536C[];
extern char jtbl_004C006C[];
extern char D_001BB720[];

s32 func_0010B378(s32, const char *);
void func_0010C7E8(s32, s32, s32, s32);
s32 func_0011BA18(s32);
s32 func_0011CEF0(s32, s32, s32);
s32 func_0011E420(s32, s32);
s32 func_0014D240(s32);
void func_0014D270(s32);

void func_00134988(s32 index)
{
    s32 *menu = D_010CE2B0;
    s32 i, first;

    func_0011E420(0, D_010CE2D8[0]);
    func_0011CEF0(*menu, index, 4);
    switch (index) {
        case 0 ... 6:
            if (*menu)
                func_0014D240(*menu);

            for (i = 0; i < 2; i++)
                func_0010B378(D_010CE2C8[i], jtbl_004C006C + 0xAD04);

            if (D_001BD75C[0])
                D_001C536C[0] = 1;
            else
                D_001C536C[0] = 0;

            func_0010B378(D_010CE2C8[D_001C536C[0]], D_001BB720);
            first = func_0011BA18(2);
            func_0010C7E8(0, first, func_0011BA18(3), 0);
            break;
        case 7 ... 13:
            if (D_010CE2B0[0])
                func_0014D270(D_010CE2B0[0]);
            break;
    }
}
