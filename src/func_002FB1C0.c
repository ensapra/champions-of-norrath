extern void *(*D_004480DC[])(void);
extern void func_002FA010(void) __attribute__((noreturn));
extern void *func_002FD0F0(void *, void *);
extern void *func_002FACE0(void *, void *, void *, void *);

void func_002FB1C0(void *index) {
    void *frame_state[0x480 / sizeof(void *)];
    void *eh = D_004480DC[0]();
    void *info = frame_state;
    long offset;
    void *handler;

    __builtin_unwind_init();
    if (((void **)eh)[2] == NULL)
        func_002FA010();
    ((void **)eh)[3] = index;

lookup:
    info = func_002FD0F0(&&lookup, info);
    if (!info)
        func_002FA010();
    *(void **)info = __builtin_dwarf_cfa();
    handler = func_002FACE0(eh, (char *)__builtin_return_address(0) - 1, info, &offset);
    __builtin_eh_return(eh, offset, handler);
}
