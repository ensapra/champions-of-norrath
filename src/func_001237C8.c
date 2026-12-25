s32 func_0010A4D0(s32, s32, s32);
s32 func_0010A5B8(s32);
s32 func_0010B378(s32, void *);
s32 func_001169E8(void);
s32 func_0014D49C(s32, s32);

extern s32 func_010C70C8[];
extern u8 jtbl_004C006C[];
extern s32 D_001BB6B8[];
extern s32 D_001BB6C0[];
extern s32 D_001BD8B8[];

volatile u64 func_001237C8(s32 arg0, s64 arg1) {
    s32 index = (s32)arg1;

    if (func_001169E8() == 2) {
        func_0010B378(func_010C70C8[0x588 / 4 + index], jtbl_004C006C + 0x9C74);
        if (D_001BB6C0[0] != 0) {
            D_001BB6B8[0] = 0;
            func_0014D49C(arg0, 0);
            D_001BB6C0[0] = 0;
            if (func_0010A5B8(D_001BD8B8[0]) && D_001BD8B8[0]) {
                func_0010A4D0(D_001BD8B8[0], 0, 0);
            }
        }
    }
}
