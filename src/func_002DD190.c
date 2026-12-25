typedef union {
    struct {
        u32 address;
        u32 size;
    } request;
    u8 byte;
    u16 halfword;
    u32 word;
    u8 data[32];
} IopReadPacket;

extern IopReadPacket D_008E1E80;
extern u8 D_008E2080[];
s32 func_002DC600(void);
s32 func_002D8270(void *client, s32 command, s32 mode, void *send, s32 sendSize,
                  void *recv, s32 recvSize, void (*callback)(void *), void *arg);

s32 func_002DD190(u32 address, void *out, u32 size) {
    if (func_002DC600() < 0) {
        return -65536;
    }
    if (size >= 3) {
        return -65538;
    }

    D_008E1E80.request.address = address;
    D_008E1E80.request.size = size;
    if (func_002D8270(D_008E2080, 3, 0, &D_008E1E80, sizeof(D_008E1E80),
                      &D_008E1E80, sizeof(D_008E1E80), NULL, NULL) < 0) {
        return -65537;
    }
    if (size == 0) {
        *(u8 *)out = D_008E1E80.byte;
    } else if (size == 1) {
        *(u16 *)out = D_008E1E80.halfword;
    } else if (size == 2) {
        *(u32 *)out = D_008E1E80.word;
    } else {
        return -65538;
    }
    return 0;
}
