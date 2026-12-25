s32 GetMemorySize_2(void);
void _InitTLB_2(void);
void func_002DFDA8(void);

void func_002DFD68(void) {
    void (*init)(void);

    if (GetMemorySize_2() == 0x02000000) {
        func_002DFDA8();
    } else {
        _InitTLB_2();
    }
    /* Unused on purpose: without it the two calls compile to tail jumps. */
    init = func_002DFDA8;
}
