typedef struct {
    s32 type;
    s64 args[5];
} GuiMessage;

extern vs32 D_001BD934[];
extern s32 D_001BD938[];
extern s32 D_010C2B0C[];

typedef struct {
    u8 pad[0x2B00];
    vs32 state;
} GuiState;

void *func_00113DD0(s32 index) __attribute__((pure));
void *func_001A2660(void *dest, s32 value, s32 size);
void func_0014CBF4(void *target, GuiMessage *message, s32 count);

void func_00114178(void)
{
    u8 data[16];
    GuiMessage message;
    GuiMessage *msg;
    void *target;
    s32 index = D_001BD934[0];

    if (index < 0 || index >= D_010C2B0C[0])
        return;

    target = func_00113DD0(index);
    if (!target)
        return;
    if (D_001BD934[0] == D_001BD938[0]) {
        GuiState *gui = (GuiState *)0x010C0000;
        if (gui->state == 1)
            return;
    }

    func_001A2660(data, 0, sizeof(data));
    msg = &message;
    msg->type = 0x61;
    message.args[0] = (s64)(s32)data;
    func_0014CBF4(target, msg, 1);
}
