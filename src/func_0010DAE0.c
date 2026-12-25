extern u8 func_001B9FD8[];
extern s32 D_010C21F8[];
extern s32 D_001BD8C0[];

void func_00107C00(void *point, void *resources);
void ovl_ntgui2_func_00108E58(s64 creature, void *resources, void *point, s32 d, s32 e);
void func_0014CBF4(s32 recipient, void *message, s32 count);

typedef struct {
    volatile s32 type;
    s32 pad;
    volatile s64 data;
} Msg;

void func_0010DAE0(void *a0, void *arg1) {
    char frame[0xC0];
    char *point = frame + 0xB0;
    void *resources = func_001B9FD8 + 0x1768;
    Msg *msg = (Msg *)frame;
    s64 creature;

    func_00107C00(point, resources);
    creature = (s64)(frame + 0xA0);
    ovl_ntgui2_func_00108E58(creature, resources, point,
                            *(s32 *)((u8 *)arg1 + 0x1C), *(s32 *)((u8 *)arg1 + 0xC));
    msg->type = 0xC8;
    func_0014CBF4(D_010C21F8[0], (msg->data = creature, msg), 1);
    if (D_001BD8C0[0] != 0) {
        func_0014CBF4(D_010C21F8[1], msg, 1);
    }
}
