extern "C" {
void *func_001449A8(unsigned);

// Map the compiler's exception runtime names to the game's symbols.
void *__eh_alloc(unsigned) __attribute__((alias("func_002FA4A8")));
void __throw() __attribute__((alias("func_002FB070")));
void __rethrow(void *) __attribute__((alias("func_002FB1C0")));
void __cp_push_exception(void *, void *, void (*)(void *, int))
    __attribute__((alias("func_002FEF80")));
void __cp_pop_exception(void *) __attribute__((alias("func_002FF010")));
void *__start_cp_handler() __attribute__((alias("func_002FEEE8")));
void __check_eh_spec(int, void **) __attribute__((noreturn, alias("func_002FF198")));
void terminate__Fv() __attribute__((alias("func_002FEE30")));

class type_info;
const type_info &__tf9bad_alloc() __attribute__((alias("func_0031B490")));
}
typedef void (*new_handler)();
extern new_handler D_0044818C[];
struct exception {
    virtual ~exception() {}
    virtual const char *what() const;
};
struct bad_alloc : public exception {
    virtual const char *what() const;
};
extern "C" void *func_002FEC60(unsigned sz) throw(bad_alloc) {
    void *p;
    if (sz == 0) sz = 1;
    p = func_001449A8(sz);
    while (p == 0) {
        new_handler h = D_0044818C[0];
        if (!h) throw bad_alloc();
        h();
        p = func_001449A8(sz);
    }
    return p;
}

namespace runtime {
extern "C" {
struct VTableEntry {
    s16 delta, index;
    void (*function)();
};
extern VTableEntry _vt$9exception[4] __attribute__((alias("D_00453930")));
extern VTableEntry _vt$9bad_alloc[4] __attribute__((alias("D_00453950")));
void _$_9bad_alloc(bad_alloc *, int) __attribute__((alias("func_0031B458")));
}
}
