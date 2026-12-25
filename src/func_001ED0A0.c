s32 func_00111B90(void *, u8 *);
s32 func_00153FA8(s32);
extern void *D_0034B474[];
f32 D_00480C40;
f32 D_00484CAC;

s32 func_001ED0A0(void *monster, u8 *cursor)
{
    s32 size, enabled, i, value, delta;
    u8 *state = (u8 *)monster + 0x3D0;
    u8 *start = cursor;
    f32 scale, random;
    s16 empty;
    s16 *p, *cells, *out;
    void *obj;
    u8 *method;
    s16 (*fn)(void *, s32, s32);

    size = func_00111B90(monster, cursor);
    cursor += size;
    cursor += 4;
    enabled = *(s32 *)(cursor - 4);
    empty = -1;
    p = (s16 *)(state + 0x24);
    for (i = 3; i >= 0; i--) {
        p[i * 4] = empty;
    }

    if (enabled) {
        s32 i;
        s16 flags;
        s16 tag = 0x15;
        obj = D_0034B474[0];
        method = *(u8 **)((u8 *)obj + 0x60) + 0x60;
        fn = *(s16 (**)(void *, s32, s32))(method + 4);
        value = fn((u8 *)obj + *(s16 *)method, 0, (s32)D_00484CAC);
        scale = (f32)value * D_00480C40;
        random = (f32)func_00153FA8((s32)monster) * (1.0f / 65536.0f);
        delta = (s32)(scale * random);
        flags = 0;
        cells = (s16 *)(state + 0x24);
        out = (s16 *)(state + 0x2A);
        for (i = 0; i < 4; i++) {
            if (cells[i * 4] == -1 || cells[i * 4] == tag) {
                cells[i * 4] = tag;
                out[i * 4 - 2] = value;
                out[i * 4 - 1] = value + delta;
                out[i * 4] = flags;
                break;
            }
        }
    }
    return (s32)(cursor - start);
}
