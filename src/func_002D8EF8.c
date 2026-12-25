void func_002D8EA8(void);
s32 WaitSema_2(s32);
extern s32 D_004449FC[];

s32 func_002D8EF8(void) {
    func_002D8EA8();
    WaitSema_2(D_004449FC[0]);
    return 0;
}
