void func_0016EC08(s32 left, s32 top, s32 right, s32 bottom, s32 z, u32 color);

void func_0016EE60(s32 left, s32 top, s32 right, s32 bottom, s32 z, u32 color, s32 omitCorners)
{
    if (omitCorners) {
        func_0016EC08(left + 1, top, right - 1, top + 1, z, color);
        func_0016EC08(left + 1, bottom - 1, right - 1, bottom, z, color);
        func_0016EC08(left, top + 1, left + 1, bottom - 1, z, color);
        func_0016EC08(right - 1, top + 1, right, bottom - 1, z, color);
    } else {
        func_0016EC08(left, top, right, top + 1, z, color);
        func_0016EC08(left, bottom - 1, right, bottom, z, color);
        func_0016EC08(left, top, left + 1, bottom, z, color);
        {
            void (*drawRect)(s32, s32, s32, s32, s32, u32) = func_0016EC08;
            drawRect(right - 1, top, right, bottom, z, color);
        }
    }
}
