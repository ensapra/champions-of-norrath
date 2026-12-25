extern void *D_00485C6C;

#define HEIGHT(w) ((*(s32 *)((u8 *)(w) + 0x1804) - *(s32 *)((u8 *)(w) + 0x1800)) * 6 + 24)
#define WIDTH(w)  ((*(s32 *)((u8 *)(w) + 0x180C) - *(s32 *)((u8 *)(w) + 0x1808)) * 6 + 24)

void func_00265E90(u8 edges[][216])
{
    s32 y;
    for (y = 0; y < HEIGHT(D_00485C6C); y++) {
        s32 x = 0;
        s32 width = WIDTH(D_00485C6C);
        if (width > 0) {
            u8 *base = edges[y];
            s32 mask = -0x13;
            do {
                u8 *p = base + x;
                u8 c = *p;
                x++;
                if (c & 0x10)
                    *p = c & mask;
            } while (x < WIDTH(D_00485C6C));
        }
    }
}
