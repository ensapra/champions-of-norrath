typedef struct {
    s32 count;
    volatile s32 maxCount;
    volatile s32 initCount;
    s32 pad[5];
} SemaParam;

typedef struct {
    s32 status;
    void *volatile entry;
    void *volatile stack;
    volatile s32 size;
    void *volatile gp;
    volatile s32 priority;
} ThreadParam;

typedef struct {
    s32 pad[10];
    s32 rpcSema;
    s32 pad2;
    s32 readerThread;
} ReaderState;

s32 ChangeThreadPriority_2(s32, s32);
s32 CreateSema_2(SemaParam *);
s32 CreateThread_2(ThreadParam *);
s32 GetThreadId_2(void);
s32 StartThread_2(s32, s32);
s32 func_00302560(void *);
extern char D_0047C058[];
extern u8 D_004879F0[];
extern ThreadParam D_008E8C40;
extern u8 D_008E8F50[];
extern ReaderState D_008EBDD8;
extern void func_002E89A8(void);

void func_002E8E98(s32 priority)
{
    s32 tid, oldPriority;
    SemaParam sema;
    void *entry, *stack;

    tid = GetThreadId_2();
    entry = func_002E89A8;
    stack = D_008E8F50;
    D_008E8C40.gp = D_004879F0;
    D_008E8C40.entry = entry;
    D_008E8C40.priority = priority;
    D_008E8C40.size = 0x1800;
    D_008E8C40.stack = stack;

    sema.maxCount = 1;
    sema.initCount = 0;
    D_008EBDD8.rpcSema = CreateSema_2(&sema);
    if (D_008EBDD8.rpcSema == -1) {
        func_00302560(D_0047C058);
        for (;;) {}
    }

    D_008EBDD8.readerThread = CreateThread_2(&D_008E8C40);
    if (D_008EBDD8.readerThread > 0)
        StartThread_2(D_008EBDD8.readerThread, 0);

    oldPriority = ChangeThreadPriority_2(tid, 0x1e);
    ChangeThreadPriority_2(tid, oldPriority);
}
