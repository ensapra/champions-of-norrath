extern s32 D_01107D60[];
void func_001AFE98(s32, s32);
s32 sceSifSetDma(void *, s32);
s32 isceSifSetDma(void *, s32);

typedef struct {
    s32 src;
    s32 dst;
    s32 size;
    s32 attr;
} DmaTransfer;

s32 func_001AFB98(s32 commandId, s32 flags, u8 *packet, s32 packetSize,
                  s32 dataSrc, s32 dataDst, s32 dataSize) {
    DmaTransfer transfers[2];
    s32 count;

    if ((u32)(packetSize - 0x10) >= 0x61)
        return 0;

    count = 0;
    if (dataSize > 0) {
        s32 sizeByte = *(u8 *)packet;
        transfers[0].src = dataSrc;
        transfers[0].dst = dataDst;
        transfers[0].size = dataSize;
        transfers[0].attr = 0;
        *(s32 *)(packet + 4) = dataDst;
        count = 1;
        *(s32 *)packet = sizeByte | (dataSize << 8);
        if (flags & 4)
            func_001AFE98(dataSrc, dataSize);
    } else {
        *(s32 *)packet = *(u8 *)packet;
        *(s32 *)(packet + 4) = 0;
    }

    transfers[count].src = (s32)packet;
    transfers[count].dst = D_01107D60[0];
    transfers[count].size = packetSize;
    *(s32 *)(packet + 8) = commandId;
    *(u8 *)packet = packetSize;
    transfers[count].attr = 0x44;

    func_001AFE98((s32)packet, packetSize);
    count++;

    if (flags & 1)
        return isceSifSetDma(transfers, count);
    return sceSifSetDma(transfers, count);
}
