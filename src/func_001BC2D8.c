void func_0016EC08(s32, s32, s32, s32, s32, u32);

void func_001BC2D8(s32 left, s32 y, s32 right, s32 endY) {
    f32 alpha;
    f32 slope;
    s32 dir = 1;

    if (endY < y) dir = -1;
    slope = 128.0f / (f32)(endY - y);
    alpha = 0.0f;
    while (y != endY) {
        alpha += slope * (f32)dir;
        if (alpha > 128.0f) alpha = 128.0f;
        if (alpha < 0.0f) alpha = 0.0f;
        if (y >= 93) {
            func_0016EC08(left, y, right, y + 1, 4, (u32)(s32)alpha << 24);
        }
        if (y != endY) y += dir;
    }
}
