typedef struct {
    u8 pad[0x30];
    s32 size;
} NetBuf;

extern char D_0047BE90[];
extern char D_0047BEC8[];
extern s32 func_002D70D0();
extern s32 func_002E4BE0(NetBuf *, s32, s32, void *, s32, void *, s32, s32, s32);

s32 func_002E4E48(NetBuf *client, s32 function, void *buffer, s32 sendSize, s32 recvSize) {
    s32 capacity = client->size;
    s32 sendAligned = (sendSize + 0x3F) & ~0x3F;
    s32 recvAligned = (recvSize + 0x3F) & ~0x3F;

    if (capacity < sendAligned || capacity < recvAligned) {
        func_002D70D0(D_0047BE90);
        func_002D70D0(D_0047BEC8, function, sendAligned, recvAligned, capacity);
        return -0x21F;
    }

    return func_002E4BE0(client, function, 0, buffer, sendAligned, buffer, recvAligned, 0, 0);
}
