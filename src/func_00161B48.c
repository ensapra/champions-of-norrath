typedef struct {
    char pad0[0x4EC];
    s32 index;
    char pad1[0x5A0 - 0x4F0];
    s32 x;
    s32 y;
    char pad2[4];
    s32 width;
    s32 height;
    char pad3[0x5D4 - 0x5B4];
    s32 inset;
} GuiElement;

void func_00161C8C(GuiElement *, s32, s32, s32, s32, s32, s32,
                   void *, void *, void *);

void func_00161B48(GuiElement *element) {
    u8 *data = (u8 *)element + 0x910;
    s32 halfHeight = element->height >> 1;
    s32 width = element->width;
    s32 x = element->x + element->inset;
    s32 y = element->y + element->inset;
    s32 radius = halfHeight;
    u8 *first, *second, *third;
    s32 rightX;
    s32 offset = halfHeight;

    s32 id = *(s32 *)(data + 0x33BC);
    if (width < halfHeight) {
        radius = width;
        offset = width;
    }

    first = data + element->index * 0x19C0 + 0x710;
    second = data + element->index * 0x19C0 + 0xA30;
    third = data + element->index * 0x19C0 + 0xD50;
    func_00161C8C(element, 0, x + offset, y + halfHeight, radius, halfHeight, id,
                  first, second, third);

    rightX = x + width - radius;
    first = data + element->index * 0x19C0 + 0x1070;
    second = data + element->index * 0x19C0 + 0x1390;
    third = data + element->index * 0x19C0 + 0x16B0;
    if (element->width < radius * 2) {
        rightX = x + radius;
        radius = element->width - radius;
    }
    func_00161C8C(element, 1, rightX, y + halfHeight, radius, halfHeight, id,
                  first, second, third);
}
