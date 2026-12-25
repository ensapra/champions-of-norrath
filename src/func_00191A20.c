u32 func_00191A20(u32 color, f32 scale)
{
    s32 r = color & 255;
    s32 g = (color >> 8) & 255;
    s32 b = (color >> 16) & 255;
    u32 a = color >> 24;

    s32 scaledG = (s32)(g * scale);
    s32 scaledB = (s32)(b * scale);
    s32 scaledR = (s32)(r * scale);

    g = scaledG >= 0 ? scaledG : 0;
    b = scaledB >= 0 ? scaledB : 0;
    r = scaledR >= 0 ? scaledR : 0;
    if (g >= 256) g = 255;
    if (b >= 256) b = 255;
    if (r >= 256) r = 255;

    return (r | (a << 24)) | ((b << 16) | (g << 8));
}
