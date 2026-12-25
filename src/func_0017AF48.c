typedef struct {
    u8 pad[0x24];
    s32 ready;
} RpcClient;

typedef struct {
    s32 port;
    s32 slot;
    s32 flags;
    s32 reserved[2];
    char path[0x3FF];
    char terminator;
} Request;

extern RpcClient D_010EB640;
extern Request D_010EB6F0;
extern s32 D_010ECC00;
extern s32 D_001D0480;
extern s32 D_001D0484;

s32 PollSema(s32 id);
s32 SignalSema(s32 id);
char *func_001A4738(char *dest, const char *src, s32 length);
void func_0017A088(void *arg);
s32 func_001B08B0(RpcClient *client, s32 command, s32 mode,
                  void *request, s32 requestSize, void *reply, s32 replySize,
                  void (*callback)(void *), void *arg);

s32 func_0017AF48(s32 port, s32 slot, const char *path) {
    RpcClient *client = &D_010EB640;
    s32 result;

    if (!client->ready) {
        return -100;
    }
    if (PollSema(D_001D0484) < 0) {
        return -200;
    }
    if (path == NULL || *path == 0) {
        SignalSema(D_001D0484);
        return -210;
    }

    func_001A4738(D_010EB6F0.path, path, sizeof(D_010EB6F0.path));
    D_010EB6F0.port = port;
    D_010EB6F0.slot = slot;
    D_010EB6F0.terminator = 0;
    D_010EB6F0.flags = 0;

    result = func_001B08B0(client, 15, 1, &D_010EB6F0, sizeof(Request),
                           &D_010ECC00, sizeof(D_010ECC00), func_0017A088, NULL);
    if (result == 0) {
        D_001D0480 = 15;
    } else {
        SignalSema(D_001D0484);
    }
    return result;
}
