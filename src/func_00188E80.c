typedef struct {
    u8 pad[0x13];
    u8 format;
} Tex;

s32 func_001885D0(Tex *tex, s32 level);
u32 func_00188AE0(Tex *tex, s32 level, s32 x, s32 y);
u32 func_00188650(Tex *tex, s32 palette, u32 index);

static inline u32 packAlphaRed(u32 high, u32 color)
{
    u32 alpha = high & 0x80;
    u32 red = (color << 3) & 0xF8;
    return (alpha << 24) | red;
}

u32 func_00188E80(Tex *tex, s32 level, s32 palette, s32 x, s32 y)
{
    static void *const jtbl_004CE250[] = {
        &&rgba16, &&rgb24, &&rgba32, &&indexed, &&indexed
    };
    u32 color;
    u32 format;

    if (!func_001885D0(tex, level))
        return 0;

    color = func_00188AE0(tex, level, x >> level, y >> level);
    format = tex->format - 1;
    if (format < ARRAY_COUNT(jtbl_004CE250))
        goto *jtbl_004CE250[format];
    return 0;

    rgba16: {
        u32 high = color >> 8;
        u32 blue = (color >> 2) & 0xF8;
        u32 green = color << 1;
        return packAlphaRed(high, color) | ((green & 0xF800) | (blue << 16));
    }
    rgb24:
        return (color & 0xFFFFFF) | 0x80000000;
    rgba32:
        return color;
    indexed:
        return func_00188650(tex, palette, color);
}
