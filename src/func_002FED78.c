extern "C" {
    void __cp_pop_exception(void *) __attribute__((alias("func_002FF010")));
    void __rethrow(void *) __attribute__((alias("func_002FB1C0")));
    void *__start_cp_handler(void) __attribute__((alias("func_002FEEE8")));
    void terminate__Fv(void) __attribute__((alias("func_002FEE30")));

    void *func_002FEC60(u32 size);
    s32 func_0031B490(void);
    void func_002FF198(s32 count, s32 *types) __attribute__((noreturn));
}

extern "C" void *func_002FED78(u32 size)
{
    try {
        return func_002FEC60(size);
    } catch (...) {
        s32 badAllocType = func_0031B490();
        func_002FF198(1, &badAllocType);
    }
}
