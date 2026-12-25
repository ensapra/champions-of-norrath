typedef struct {
    int attr;
    void (*entry)(void *);
    void *stack;
    int stackSize;
    void *gp;
    int priority;
    int reserved[6];
} ThreadParams;

typedef struct {
    int attr;
    int maxCount;
    int initialCount;
    int option;
    int reserved[4];
} SemaParams;

extern int CreateSema_2(SemaParams *);
extern int CreateThread_2(ThreadParams *);
extern void DeleteSema_2(int);
extern int GetThreadId_2(void);
extern void StartThread_2(int, void *);
extern void ChangeThreadPriority_2(int, int);
extern void func_002D5DE0(void *);

extern int D_00444958[];
extern char D_004879F0[];
extern char D_008DDCC0[];
extern int D_008DE0C0;
extern int D_008DE0C8[];

int func_002D5EB8(void)
{
    ThreadParams thread;
    SemaParams sema;

    if (D_00444958[0] > 0)
        return -1;

    sema.initialCount = 0;
    sema.maxCount = 0xFF;
    D_008DE0C0 = CreateSema_2(&sema);
    if (D_008DE0C0 < 0)
        return -1;

    thread.entry = func_002D5DE0;
    thread.stack = D_008DDCC0;
    thread.stackSize = 0x400;
    thread.gp = D_004879F0;
    thread.priority = 0;
    D_00444958[0] = CreateThread_2(&thread);
    if (D_00444958[0] < 0) {
        DeleteSema_2(D_008DE0C0);
        return -1;
    }

    D_008DE0C8[0] = 0;
    D_008DE0C8[1] = 0;
    StartThread_2(D_00444958[0], D_008DE0C8);
    ChangeThreadPriority_2(GetThreadId_2(), 1);
    return D_00444958[0];
}
