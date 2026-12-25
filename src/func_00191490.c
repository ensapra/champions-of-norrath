typedef void (*TaskCallback)(void);

typedef struct {
    TaskCallback callback;
    s32 priority;
    char *name;
    s32 extra;
} EngineTask;

s32 D_00484478;
s32 D_0048447C;
extern EngineTask D_00793E60[];

void func_00191738(void);

void func_00191490(TaskCallback callback, s32 priority, char *name, s32 extra)
{
    s32 i;

    for (i = 0; i < D_00484478; i++) {
        if (D_00793E60[i].callback == callback)
            return;
    }

    s32 pos = D_00484478;
    while (pos > 0 && priority < D_00793E60[pos - 1].priority) {
        D_00793E60[pos] = D_00793E60[pos - 1];
        pos--;
    }

    D_00793E60[pos].callback = callback;
    D_00793E60[pos].priority = priority;
    D_00793E60[pos].name = name;
    D_00793E60[pos].extra = extra;

    if (pos <= D_0048447C)
        D_0048447C++;
    D_00484478++;
    func_00191738();
}
