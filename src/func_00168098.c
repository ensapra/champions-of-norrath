typedef union {
        u64 f;
        struct {
            u64 : 6;
            u64 flag : 1;
            u64 : 57;
        };
} Flags;

typedef struct {
    Flags flags;
    u8 pad[0x138];
} Ent;

typedef struct {
    u8 pad[0x4BA0];
    Ent e[12];
} Base;

void func_00168098(u8 *arg0) {
    Base *s = (Base *)(arg0 + 0x910);
    register s32 idx = *(s32 *)(arg0 + 0x4EC);
    register s32 v = *(s32 *)((u8 *)s + 0x55D4);
    Flags flags;
    s->e[idx + 6].flags.flag = v & 1;
    flags = s->e[idx + 4].flags;
    flags.flag = v;
    s->e[idx + 4].flags = flags;
    flags = s->e[idx + 2].flags;
    flags.flag = v;
    s->e[idx + 2].flags = flags;
    flags = s->e[idx + 0].flags;
    flags.flag = v;
    s->e[idx + 0].flags = flags;
}
