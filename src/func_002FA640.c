typedef struct {
    void *handler_label;
    void **handler;
    void *info;
} ExceptionContext;

extern ExceptionContext *(*D_004480DC[])(void);
extern void func_002FA010(void) __attribute__((noreturn));

void func_002FA640(void)
{
    ExceptionContext *context = D_004480DC[0]();
    void ***chain = &context->handler;
    void **handler = *chain;
    void ***cleanups = (void ***)&handler[1];
    void *guard[400];

    if (*cleanups) {
        guard[0] = handler;
        guard[1] = NULL;
        if (!__builtin_setjmp(&guard[2])) {
            *chain = guard;
            while (*cleanups) {
                void **cleanup = *cleanups;
                void (*run)(void *, int) = cleanup[1];
                void *arg = cleanup[2];
                *cleanups = cleanup[0];
                run(arg, 2);
            }
            *chain = guard[0];
        } else {
            func_002FA010();
        }
    }

    if (!context->info || !(*chain)[0])
        func_002FA010();

    handler = *chain;
    *chain = handler[0];
    __builtin_longjmp(&handler[2], 1);
}
