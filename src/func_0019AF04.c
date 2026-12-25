typedef struct {
    s32 status;
    void (*entry)(void *);
    void *stack;
    s32 stackSize;
    void *gp;
    s32 priority;
    u32 reserved[6];
} ThreadParam;

typedef struct {
    u8 flag;
    u8 pad01[7];
    s32 active;
    u8 pad0C[0x2014 - 0xC];
    s32 readPos;
    s32 writePos;
    u8 rest[0xA3B8 - 0x201C];
} WorkerState;

extern u8 D_00355D00[];
extern u8 func_010F6D48[];
extern u8 D_005079F0; /* Lower bound of the thread's GP-relative address range. */
void *D_004804D0;
s32 D_00480908;
s32 D_0048090C;

void func_001A2660(void *, s32, s32);
s32 func_0019C050(void *, void *, s32);
void func_0019C158(void *);
void func_0019BCF8(void *);
s32 CreateThread(ThreadParam *);
s32 StartThread(s32, void *);

s32 func_0019AF04(void *context, s32 unused, s32 priority)
{
    ThreadParam thread;
    u8 *base = D_00355D00 + 0xE5D0;
    WorkerState *state = (WorkerState *)base;
    s32 result;

    func_001A2660(base, 0, sizeof(*state));
    D_004804D0 = context;
    state->active = 1;
    D_00480908 = -1;

    result = func_0019C050(base + 0x2040, base + 0x2064, 0x800);
    if (result < 0)
        return result;

    result = func_0019C050(base + 0x2864, base + 0x2888, 0x800);
    if (result < 0) {
        func_0019C158(base + 0x2040);
        return result;
    }

    thread.entry = func_0019BCF8;
    thread.stack = func_010F6D48 + 0x288;
    thread.stackSize = 0x10000;
    thread.priority = priority;
    thread.gp = (void *)((u32)&D_005079F0 + 0x8000);
    D_0048090C = CreateThread(&thread);
    if (D_0048090C < 0) {
        func_0019C158(base + 0x2040);
        func_0019C158(base + 0x2864);
        return D_0048090C;
    }

    state->flag = 0;
    state->readPos = 0;
    state->writePos = 0;
    StartThread(D_0048090C, NULL);
    return 0;
}
