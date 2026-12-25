typedef struct {
    s32 x, y, width, height;
} GuiRect;

typedef struct {
    u8 pad00[0x10];
    s32 left, top, width, height;
    u8 pad20[0x2A3 - 0x20];
    vu8 opacity;
    u8 pad2A4[0x2F4 - 0x2A4];
    vu32 color;
} GuiPanel;

typedef struct {
    u8 pad00[0x90];
    vs32 scale;
    u8 pad94[0xB4 - 0x94];
    s32 (*volatile checkMode)(void);
    u8 padB8[0xE8 - 0xB8];
    s32 (*scaleX)(s32);
    u8 padEC[0x120 - 0xEC];
    void (*draw)(void *, volatile GuiRect *, u32, s32);
} GuiApi;

extern u8 func_010F3BD8[];
#define GUI (*(GuiApi **)(func_010F3BD8 + 0x958))

void func_00187B70(void *image, GuiPanel *panel, s32 x, s32 y)
{
    volatile GuiRect rect;
    GuiApi *gui;
    u32 color;
    s32 alpha;
    s32 left = panel->left + GUI->scaleX(16);
    s32 width = panel->width - GUI->scaleX(32);

    if (x < left)
        x = left;
    left += width;
    if (left < x)
        x = left;

    rect.width = 32;
    rect.height = 0;
    rect.y = y;
    rect.x = x;

    gui = GUI;
    color = panel->color;
    alpha = panel->opacity;
    alpha *= color & 0xFF;
    color &= 0xFFFFFF;
    alpha >>= 7;
    alpha = (u32)alpha << 24;
    alpha |= color;
    rect.height = gui->scale * 16;
    if (!gui->checkMode())
        rect.width += 16;
    GUI->draw(image, &rect, alpha, 0);
}
