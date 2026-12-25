typedef struct {
    s32 x, y;
    volatile s32 width, height;
} ClipRect;

extern s32 D_00362CC0[];
extern s32 D_00362CC4[];
void func_00186580(s32 context, s32 reg, u64 value);

void func_001864F8(s32 context, const ClipRect *rect)
{
    if (rect) {
        s32 left = D_00362CC0[0] + rect->x;
        s32 top = D_00362CC4[0] + rect->y;
        s32 right = left + rect->width;
        s32 bottom = top + rect->height;

        func_00186580(context, 0x40, (u64)left | ((u64)right << 16) |
                      ((u64)top << 32) | ((u64)bottom << 48));
    } else {
        func_00186580(context, 0x40, 0x01BF0000027F0000ULL);
    }
}
