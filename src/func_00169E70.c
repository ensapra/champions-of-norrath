typedef struct {
    char pad[0x5AC];
    s32 width, height;
    char pad2[0x35C];
    s32 style[0x55B0 / 4];
} GuiPanel;

enum {
    LEFT = 0x55A0 / 4,
    RIGHT,
    TOP,
    BOTTOM
};

void func_00169E70(GuiPanel *panel, s32 *left, s32 *right, s32 *top, s32 *bottom,
                   s32 *centerX, s32 *centerY, s32 *halfWidth, s32 *halfHeight)
{
    s32 *style = panel->style;
    s32 product, span, lower, edge;

    edge = style[LEFT];
    *left = edge;
    edge = style[RIGHT];
    *right = edge;
    edge = style[TOP];
    *top = edge;
    edge = style[BOTTOM];
    *bottom = edge;

    span = (style[LEFT] + style[RIGHT]) * 2;
    product = style[LEFT] * panel->width;
    if (panel->width < span) {
        *left = product / span;
        *right = style[RIGHT] * panel->width / ((style[LEFT] + style[RIGHT]) * 2);
    }

    span = (style[TOP] + style[BOTTOM]) * 2;
    product = style[TOP] * panel->height;
    if (panel->height < span) {
        *top = product / span;
        *bottom = style[BOTTOM] * panel->height / ((style[TOP] + style[BOTTOM]) * 2);
    }

    *centerX = *left - *right + (panel->width >> 1);
    lower = *bottom;
    *centerY = *top - lower + (panel->height >> 1);
    *halfWidth = (panel->width - (*left + *right) * 2) >> 1;
    *halfHeight = (panel->height - (*top + *bottom) * 2) >> 1;
}
