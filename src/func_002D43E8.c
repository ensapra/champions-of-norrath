typedef struct {
    s32 command;
    s32 port;
    s32 slot;
    u32 buttonInfo;
    s32 result;
    s32 reserved[27];
} PadButtonRequest;

extern u8 D_008DD880[80];
extern PadButtonRequest D_008DDAC0;

s32 func_002D3C78(s32 port, s32 slot, s32 state);
s32 func_002D8270(void *client, s32 function, s32 mode, void *send, s32 sendSize,
                  void *receive, s32 receiveSize, void (*callback)(void *), void *arg);

s32 func_002D43E8(s32 port, s32 slot, u32 buttonInfo) {
    s32 result;

    D_008DDAC0.command = 10;
    D_008DDAC0.port = port;
    D_008DDAC0.slot = slot;
    D_008DDAC0.buttonInfo = buttonInfo;

    if (func_002D8270(D_008DD880, 1, 0, &D_008DDAC0, sizeof(D_008DDAC0),
                      &D_008DDAC0, sizeof(D_008DDAC0), NULL, NULL) < 0) {
        return 0;
    }

    result = D_008DDAC0.result;
    if (result == 1) {
        func_002D3C78(port, slot, 2);
        result = D_008DDAC0.result;
    }
    return result;
}
