typedef struct {
    u8 pad0[0xB8];
    s32 left, top, right, bottom;
    u8 padC8[0x5A0 - 0xC8];
    s32 x, y;
    u8 pad5A8[4];
    s32 width, height;
    u8 pad5B4[0x5D4 - 0x5B4];
    s32 offset;
    u8 pad5D8[0xCE0 - 0x5D8];
    s32 leftInset, rightInset, topInset, bottomInset;
    u8 padCF0[0xD00 - 0xCF0];
    s32 padding;
} GuiPanel;

static inline s32 minimumSize(s32 first, s32 last)
{
    return (first + last) * 2;
}

void func_0015D084(GuiPanel *panel)
{
    s32 left = panel->leftInset;
    s32 right = panel->rightInset;
    s32 top = panel->topInset;
    s32 bottom = panel->bottomInset;
    s32 width = panel->width;
    s32 padding = panel->padding;
    s32 height = panel->height;
    s32 x, y;

    if (width < minimumSize(panel->leftInset, panel->rightInset)) {
        left = left * width / minimumSize(panel->leftInset, panel->rightInset);
        right = right * width / minimumSize(panel->leftInset, panel->rightInset);
    }
    if (height < minimumSize(panel->topInset, panel->bottomInset)) {
        top = top * height / minimumSize(panel->topInset, panel->bottomInset);
        bottom = bottom * height / minimumSize(panel->topInset, panel->bottomInset);
    }

    x = panel->x + panel->offset;
    y = panel->y + panel->offset;
    panel->left = x + left - padding;
    panel->top = y + top - padding;
    panel->right = x + width - right + padding;
    panel->bottom = y + height - bottom + padding;
}
