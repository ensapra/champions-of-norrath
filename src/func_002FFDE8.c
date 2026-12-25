typedef struct {
    char pad[0x38];
    s32 initialized;
} StdioState;

typedef struct {
    char *current;
    s32 readLeft;
    s32 writeLeft;
    s16 flags;
    s16 fd;
    char *base;
    s32 size;
    s32 lineBufferSize;
    void *cookie;
    s32 pad20;
    s32 (*write)(void *, char *, s32);
    char pad28[0x2C];
    StdioState *data;
} Stream;

extern StdioState *D_00448480[];
void func_003001A8(StdioState *);
s32 func_00301088(StdioState *, s32 (*)(Stream *));

s32 func_002FFDE8(Stream *fp)
{
    s32 remaining, t;
    char *p;

    if (fp == NULL)
        return func_00301088(D_00448480[0], func_002FFDE8);

    do {
        if (!fp->data)
            fp->data = D_00448480[0];
        if (!fp->data->initialized)
            func_003001A8(fp->data);
    } while (0);

    t = fp->flags;
    if (!(t & 8) || (p = fp->base) == NULL)
        return 0;

    remaining = fp->current - p;
    fp->current = p;
    fp->writeLeft = (t & 3) ? 0 : fp->size;
    while (remaining > 0) {
        t = fp->write(fp->cookie, p, remaining);
        if (t <= 0) {
            fp->flags |= 0x40;
            return -1;
        }
        p += t;
        remaining -= t;
    }
    return 0;
}
