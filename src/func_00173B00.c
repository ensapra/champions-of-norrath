typedef int u128 __attribute__((mode(TI)));

typedef struct {
    u64 nloop : 15;
    u64 eop : 1;
    u64 id : 30;
    u64 pre : 1;
    u64 prim : 11;
    u64 flg : 2;
    u64 nreg : 4;
    u64 regs0 : 4;
    u64 regs : 60;
} GifTag;

typedef struct {
    u32 dmaTag;
    u32 address;
    u32 flush;
    u32 direct;
    union {
        u128 raw;
        GifTag tag;
    } gif;
    u8 drawEnv[0x20];
    u64 rgbaq;
    u8 pad[0x28];
    u64 test;
} DrawPacket;

void func_0018DFB8(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_00173B00(DrawPacket *p, s32 unused, s16 width, s16 height,
                   s16 context, s32 init)
{
    if (((u32)init << 16) != 0) {
        func_0018DFB8(p->drawEnv, context, 0x800 - (width >> 1),
                     0x800 - (height >> 1), width, height, 0, 0, 0, 0, 0);
    }

    p->test = 0x20000;

    p->gif.raw = 0;
    p->gif.tag.nloop = 6;
    p->gif.tag.eop = 1;
    p->gif.tag.nreg = 1;
    p->gif.tag.regs0 = 14;

    p->rgbaq = 0x3F80000080000000ULL;

    p->direct = 0x50000007;
    p->flush = 0x11000000;

    p->address = 0;
    p->dmaTag = 0x60000007;
}
