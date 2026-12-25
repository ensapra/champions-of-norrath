typedef struct {
    s32 property;
    s64 value;
} GuiProperty;

extern s32 D_010C2ABC[];
extern s32 D_010C2AC8[];
extern s32 D_010C2B08[];
extern s32 D_010C2ACC[];
extern s32 D_010C2AD0[];
extern s32 D_010C2B04[];
extern s32 D_010C2B0C[];
extern s32 D_001BD944[];
extern void func_0014CBF4(s32, GuiProperty *, s32);

void func_00114098(void)
{
    GuiProperty props[3];
    s32 size;
    s32 total = D_010C2B0C[0];
    s32 visible = D_010C2AC8[0];
    s32 end = D_010C2AD0[0];
    s32 start = D_010C2ACC[0];
    s32 span = end - start;
    s64 position = start;

    if (visible < total) {
        size = span * visible / total;
        if (size < 5)
            size = 5;
        position = start + (span - size) * (D_010C2B04[0] * D_001BD944[0] - D_010C2B08[0])
                         / ((total - visible) * D_001BD944[0]);
    } else {
        size = span;
    }

    props[0].property = 10;
    props[0].value = position;
    props[1].property = 15;
    props[1].value = size;
    func_0014CBF4(D_010C2ABC[0], props, 2);
}
