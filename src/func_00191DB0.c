/* Advances the cursor by `D_0044495C` words and returns where it pointed before. */
s32 *func_00191DB0(s32 **cursor, s32 D_0044495C) {
    s32 *old = *cursor;

    *cursor = old + D_0044495C;
    return old;
}
