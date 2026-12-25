typedef struct {
    u32 sequence;
    u8 data[28];
} Packet;

typedef struct {
    u32 unknown;
    Packet *source;
    Packet *buffers;
    s32 dmaId;
    u32 reserved[3];
} Entry;

typedef struct {
    void *src;
    void *dest;
    s32 size;
    s32 attr;
} SifDmaData;

extern Entry D_010F4610[][4];
extern u8 D_00355D00[];
extern char jtbl_004C006C[];
s32 sceSifDmaStat(s32 id);
s32 sceSifSetDma(SifDmaData *dma, s32 count);
void func_001AE018(void *start, void *end);
void func_001AF710(const char *format, ...);

s32 func_0018FDC8(s32 port, s32 slot)
{
    Packet *src = D_010F4610[port][slot].source;
    Packet *dest;
    SifDmaData dma[16];
    s32 id;

    if (D_010F4610[port][slot].dmaId && sceSifDmaStat(D_010F4610[port][slot].dmaId) >= 0) {
        if (*(s32 *)(D_00355D00 + 0xD0BC))
            func_001AF710(jtbl_004C006C + 0xEAA4);
        return 0;
    }

    src->sequence++;
    dest = &D_010F4610[port][slot].buffers[src->sequence & 1];
    func_001AE018(src, (u8 *)src + sizeof(Packet) - 1);
    dma[0].dest = dest;
    dma[0].src = src;
    dma[0].size = sizeof(Packet);
    dma[0].attr = 0;
    id = sceSifSetDma(dma, 1);
    if (!id) {
        if (*(s32 *)(D_00355D00 + 0xD0BC))
            func_001AF710(jtbl_004C006C + 0xEAA4);
        return 0;
    }

    D_010F4610[port][slot].dmaId = id;
    return 1;
}
