typedef struct __attribute__((packed, aligned(4))) {
    u64 xy;
    f32 z;
} Point3;

typedef struct {
    u8 pad00[0xC];
    volatile u32 flags;
    u8 pad10[0x1C];
    char **args;
    u8 pad30[8];
    s16 id;
    u8 pad3A[0xE];
    u8 *vtable;
    s16 param1;
    volatile s16 param2;
} MissileTrap;

extern void func_001411F0(void *, Point3 *, void *, char **);
extern s32 func_00303F50(const char *, const char *, ...);
extern u8 D_0044A4B0[];
extern char D_004850F0[];

void func_001E5BC8(MissileTrap *trap, Point3 *position, s32 id, char **args) {
    Point3 copy = *position;
    s32 first, second;
    char *settings;

    func_001411F0(trap, &copy, NULL, args);
    settings = trap->args[0];
    trap->vtable = D_0044A4B0;
    first = 0;
    second = 0;
    if (settings != NULL) {
        func_00303F50(settings, D_004850F0, &first, &second);
    }
    trap->flags |= 9;
    trap->id = id;
    {
        u16 value = (u16)first;
        trap->param2 = (s16)second;
        trap->param1 = value;
    }
}
