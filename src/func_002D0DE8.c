s32 func_00165238(void);
s32 func_00167E68(void);
void func_00190A48(s32);
void func_001911F8(s32);
s32 func_00191200(s32, s32);
s32 func_0024B7F8(void);

extern u32 D_0034BEB8[];
s32 D_00483F1C;
s32 D_004844A4;
s8 D_004844AC;
s32 D_0048667C;

void func_002D0DE8(s32 (*callback)(void)) {
    s32 done = 0;

    D_004844A4 = 0;
    func_001911F8(2);
    D_004844AC = 1;
    for (;;) {
        func_00191200(D_0048667C, 0);
        func_00167E68();
        if (callback)
            done = callback();
        func_00165238();
        if (D_00483F1C > 0 &&
            !(D_0034BEB8[2] & 0xFF0FFFFF) &&
            !(D_0034BEB8[24] & 0xFF0FFFFF))
            D_00483F1C--;
        D_004844A4++;
        func_00190A48(0);
        func_0024B7F8();
        if (done) {
            func_001911F8(1);
            break;
        }
    }
}
