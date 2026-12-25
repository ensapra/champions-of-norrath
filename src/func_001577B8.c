s32 D_0047FEEC;
extern s32 func_0014B5E4(s32, s32, s32, s32, s32);
extern s32 func_0014CD0C(s32, s32, void (*)(void), s32);
extern void func_00157EE4(void);
extern void func_00157F64(void);

s32 func_001577B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r;
    r = func_0014B5E4(D_0047FEEC, arg0, arg1, arg2, arg3);
    func_0014CD0C(r, 6, func_00157EE4, 0);
    func_0014CD0C(r, 7, func_00157F64, 0);
    return r;
}
