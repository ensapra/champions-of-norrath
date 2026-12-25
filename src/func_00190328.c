typedef struct {
    s32 command;
    s32 port;
    s32 slot;
    s32 result;
    s32 wait;
    u8 reserved[0x80 - 0x14];
} PadRequest;

extern u8 D_010F45C0[];
extern u8 D_010F4610[];
extern PadRequest D_010F4800;
s32 func_001B08B0(void *, s32, s32, void *, s32, void *, s32, void *, void *);

s32 func_00190328(s32 port, s32 slot) {
    u8 *table = D_010F4610;
    s32 *open;
    PadRequest *request;

    table += 0x10;
    open = (s32 *)((slot * 0x1C + port * 0x70) + table);
    if (!*open)
        return 0;

    request = &D_010F4800;
    request->command = 14;
    request->port = port;
    request->slot = slot;
    request->wait = 1;
    if (func_001B08B0(D_010F45C0, 1, 0, request, 0x80, request, 0x80, NULL, NULL) < 0)
        return 0;

    *open = 0;
    return request->result;
}
