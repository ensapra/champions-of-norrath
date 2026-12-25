typedef struct {
    s32 status;
    void (*entry)(s32);
    void *stack;
    s32 stackSize;
    void *gp;
    s32 initialPriority;
    s32 currentPriority;
    u32 attr, option;
    s32 waitType, waitId, wakeupCount;
} Thread;

typedef struct {
    s32 count, maxCount, initialCount, waitingThreads;
    u32 attr, option;
} Semaphore;

extern u8 func_010B4800[];
extern u8 D_00510000;  /* End of the 0x5E40-byte block at D_0050A1C0. */
void func_00104DB8(s32);
void func_00104E30(s32);
void func_0017BD88(void (*callback)(s32), s32 arg);
s32 CreateSema(Semaphore *);
s32 GetThreadId(void);
s32 ChangeThreadPriority(s32 id, s32 priority);
s32 CreateThread(Thread *);
s32 StartThread(s32 id, s32 arg);

void func_00104E48(void)
{
    Thread thread;
    Semaphore sema;
    s32 semaId, threadId;

    sema.maxCount = 1;
    sema.initialCount = 0;
    sema.option = 0;
    semaId = CreateSema(&sema);

    ChangeThreadPriority(GetThreadId(), 2);
    thread.stackSize = 0x2000;
    thread.entry = func_00104DB8;
    thread.stack = func_010B4800;
    thread.gp = (void *)((u32)&D_00510000 - 0x610);
    thread.initialPriority = 1;
    threadId = CreateThread(&thread);
    StartThread(threadId, semaId);
    func_0017BD88(func_00104E30, semaId);
}
