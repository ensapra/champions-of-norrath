s32 func_003044FC(const char *, const char *);
char *func_00304640(char *, const char *);

typedef struct {
    u8 pad[0x20];
    s16 publicCount;
    s16 reserved;
    s32 publicOffset;
} ScriptHeader;

s32 func_00135BB8(ScriptHeader *volatile *script, const char *name, s32 *index)
{
    volatile s32 high;
    s32 low = 0;
    s32 mid, cmp;
    char key[32];

    ScriptHeader *initial = *script;
    high = initial->publicCount;
    high--;
    while (low <= high) {
        ScriptHeader *header = *script;
        mid = (low + high) / 2;
        if (mid < header->publicCount) {
            s32 *entry = (s32 *)((u8 *)header + header->publicOffset + mid * 24);
            func_00304640(key, (const char *)(entry + 1));
        }

        cmp = func_003044FC(key, name);
        if (cmp > 0) {
            high = mid - 1;
        } else {
            low = mid + 1;
            if (cmp >= 0) {
                *index = mid;
                return 0;
            }
        }
    }

    *index = 0x7fffffff;
    return 0x13;
}
