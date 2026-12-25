typedef struct {
    s32 command;
    s32 arg1;
    s32 arg2;
    s32 arg3;
} MCACommand;

extern MCACommand D_0042F440[256];
s32 D_00486CD0;
s32 D_00486CD4;

void func_0025C790(s32 command, s32 arg1, s32 arg2, s32 arg3)
{
    s32 index = D_00486CD4;
    s32 next = index + 1;
    s32 delay;

    if (next == 256)
        next = 0;

    D_0042F440[index].command = command;
    D_0042F440[index].arg1 = arg1;
    D_0042F440[index].arg2 = arg2;
    D_0042F440[index].arg3 = arg3;
    D_00486CD4 = next;

    if (next == D_00486CD0) {
        delay = 255;
        while ((delay >> 31) == 0)
            delay -= 32;
    }
}
