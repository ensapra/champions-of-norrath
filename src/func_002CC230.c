typedef struct {
    s32 status;
    void (*func)(void *);
    void *stack;
    s32 size;
    void *gp;
    s32 priority;
    s32 reserved[6];
} ThreadParams;

typedef struct {
    s32 count;
    s32 maxCount;
    s32 initialCount;
    s32 waiters;
    s32 attr;
    s32 option;
} SemaParams;

s32 CreateSema_2(SemaParams *);
s32 CreateThread_2(ThreadParams *);
void StartThread_2(s32, void *);
void func_002E2848(void (*handler)(void *), void *);
void func_002CC128(void *);
void func_002CC200(void *);

s32 D_00486DB4;
s32 D_00486DB8;
extern u8 D_004879F0[];
extern u8 _gp __attribute__((alias("D_004879F0")));
extern u8 D_008D8E50[];

void func_002CC230(void)
{
    ThreadParams th;
    SemaParams sema;
    s32 threadId;

    sema.maxCount = 1000;
    sema.initialCount = 0;
    sema.option = 0;
    D_00486DB4 = CreateSema_2(&sema);

    th.size = 0x2000;
    th.gp = &_gp;
    th.func = func_002CC128;
    th.stack = D_008D8E50;
    th.priority = 1;
    threadId = CreateThread_2(&th);
    D_00486DB8 = threadId;
    StartThread_2(threadId, NULL);
    func_002E2848(func_002CC200, NULL);
}
