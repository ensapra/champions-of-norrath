s32 func_003044FC(const char *, const char *);
char *func_00304640(char *, const char *);

struct ScriptHeader {
    u8 pad[0x38];
    s16 publicCount;
    u8 pad2[2];
    s32 publicOffset;
};

s32 func_00135CC8(struct ScriptHeader *volatile *script, const char *name, s32 *address)
{
    s32 low = 0;
    volatile s32 high;
    s32 mid, cmp;
    char key[32];
    volatile s32 value;

    high = (*script)->publicCount;
    high--;
    while (low <= high) {
        struct ScriptHeader *header = *script;
        mid = (low + high) / 2;
        if (mid < header->publicCount) {
            volatile s32 *slot = &value;
            s32 *entry = (s32 *)((u8 *)header + header->publicOffset + mid * 24);
            func_00304640(key, (const char *)(entry + 1));
            *slot = entry[0];
        }

        cmp = func_003044FC(key, name);
        if (cmp > 0) {
            high = mid - 1;
        } else {
            low = mid + 1;
            if (cmp >= 0) {
                *address = value;
                return 0;
            }
        }
    }

    *address = 0;
    return 0x13;
}
