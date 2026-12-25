typedef struct {
    s32 count;
    s32 index;
    void *buffer;
    s32 flags;
} WorkQueue;

typedef struct {
    s32 status;
    void (*entry)(void);
    void *stack;
    s32 stackSize;
    void *gp;
    s32 initialPriority;
    s32 currentPriority;
    u32 attr;
    u32 option;
    s32 waitType;
    s32 waitId;
    s32 wakeupCount;
} ThreadInfo;

extern u8 func_001DC2C0[];
extern u8 D_001DD390[];
extern u8 func_010F01D8[];
extern u8 D_0050A1C0[];
extern s32 D_001D2328[];

void func_001849E8(void *, WorkQueue *, s32);
void func_00184D00(void);
s32 GetThreadId(void);
s32 ReferThreadStatus(s32, ThreadInfo *);
s32 CreateThread(ThreadInfo *);
s32 StartThread(s32, void *);

void func_00185248(void *source)
{
    ThreadInfo status;
    ThreadInfo thread;
    WorkQueue *queue = (WorkQueue *)(func_001DC2C0 + 0x10C0);
    s32 id;

    queue->buffer = D_001DD390;
    queue->index = 0;
    queue->count = 0;
    queue->flags = 0;

    if (source) {
        func_001849E8(source, queue, 500);
        ReferThreadStatus(GetThreadId(), &status);
        thread.entry = func_00184D00;
        thread.stack = func_010F01D8 + 0x2A8;
        thread.stackSize = 0x4000;
        thread.initialPriority = status.currentPriority + (status.currentPriority < 126);
        thread.gp = D_0050A1C0 + 0x5830;

        id = CreateThread(&thread);
        D_001D2328[0] = id;
        if (id == -1)
            func_00184D00();
        else
            StartThread(id, NULL);
    }
}
