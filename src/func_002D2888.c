extern char D_0047B340[];
extern s32 func_002D70D0(const char *format, ...);

typedef struct {
    u64 nloop : 15;
    u64 eop : 1;
    u64 : 48;
    u64 regs;
} GifTag;

#define GIF_CHCR (*(vu32 *)0x1000A000)
#define GIF_MADR (*(vu32 *)0x1000A010)
#define GIF_QWC  (*(vu32 *)0x1000A020)

s32 func_002D2888(const GifTag *tag)
{
    u32 count = 0;

    while (GIF_CHCR & 0x100) {
        if (count++ > 0x1000000) {
            func_002D70D0(D_0047B340);
            return -1;
        }
    }

    GIF_QWC = tag->nloop + 1;
    if (((u32)tag & 0x70000000) == 0x70000000) {
        GIF_MADR = ((u32)tag & 0x0FFFFFFF) | 0x80000000;
    } else {
        GIF_MADR = (u32)tag & 0x0FFFFFFF;
    }
    GIF_CHCR = 0x101;
    return 0;
}
