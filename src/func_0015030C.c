s32 D_0047FC08;
s32 D_0047FC48;

void func_00171AE0(void *);
void func_0014CA30(void *);
s32 func_0014B41C(void *, s32);

static inline char *selectBuffer(char *p)
{
    char *base = p + (*(s32 *)(p + 0x4EC) ^ 1) * 0xA0;
    return D_0047FC48 ? base + 0x630 : base + 0x680;
}

void func_0015030C(char *p)
{
    char *head = p + 0x840;
    char *node = head;
    char *obj;
    char *table;

    func_00171AE0(selectBuffer(p));
    if (*(s32 *)(p + 0x854)) {
        while (*(s32 *)(node + 8) != (s32)head) {
            node = *(char **)(node + 8);
            if (!*(s32 *)node)
                continue;
            obj = *(char **)(node + 0x10);
            if (!*(s32 *)(obj + 0xA8) || !*(s32 *)(obj + 0xA4))
                continue;

            func_0014CA30(obj);
            if (!func_0014B41C(*(char **)(node + 0x10), D_0047FC08)) {
                char *current = *(char **)(node + 0x10);
                table = *(char **)(current + 0x4C);
                current = *(char **)(table + 0x6C);
                if (!current && !*(char **)(table + 0x70))
                    continue;
            }
            func_00171AE0(selectBuffer(p));
        }
    }
    func_00171AE0(p + (*(s32 *)(p + 0x4EC) ^ 1) * 0x50 + 0x770);
}
