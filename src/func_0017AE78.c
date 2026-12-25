typedef struct {
    s32 pad[9];
    s32 ready;
} RpcClient;

extern RpcClient D_010EB640;
extern s32 D_010EB6C0[];
extern u8 D_010ECC00[];
extern s32 D_001D0480[];
extern s32 D_001D0484[];

s32 PollSema(s32 id);
s32 SignalSema(s32 id);
void func_0017A088(void *arg);
s32 func_001B08B0(RpcClient *client, s32 command, s32 mode,
                  void *request, s32 requestSize, void *reply, s32 replySize,
                  void (*callback)(void *), void *arg);

s32 func_0017AE78(s32 arg0, s32 arg1) {
    RpcClient *client = &D_010EB640;
    s32 result;

    if (client->ready == 0) {
        return -100;
    }
    if (PollSema(D_001D0484[0]) < 0) {
        return -200;
    }

    D_010EB6C0[1] = arg0;
    D_010EB6C0[2] = arg1;
    result = func_001B08B0(client, 0x10, 1, D_010EB6C0, 0x30,
                           D_010ECC00, 4, func_0017A088, NULL);
    if (result == 0) {
        D_001D0480[0] = 0x10;
    } else {
        SignalSema(D_001D0484[0]);
    }
    return result;
}
