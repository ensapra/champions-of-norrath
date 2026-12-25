typedef struct {
    char pad[0xE4];
    s32 (*convertY)(s32);
    s32 (*convertX)(s32);
} GuiTransforms;

typedef struct {
    s32 x, y, z, w;
} GuiPoint;

typedef struct {
    char pad[0x5C];
    u32 count;
    char pad60[0xC];
    GuiPoint *points;
    char pad70[0x14];
    s32 x;
    vs32 y;
} GuiElement;

GuiTransforms *D_00480488;
extern char D_004CECB8[], D_004CED70[];
void func_001A1568(char *, s32, char *);

void func_00194E0C(GuiElement *element, s32 x, s32 y)
{
    GuiPoint *points = element->points;
    void *transform;

    if (element == NULL) {
        func_001A1568(D_004CECB8, 0x25E, D_004CED70);
    }

    transform = D_00480488;
    transform = ((GuiTransforms *)transform)->convertX;
    x = ((s32 (*)(s32))transform)(x);
    transform = D_00480488;
    transform = ((GuiTransforms *)transform)->convertY;
    y = ((s32 (*)(s32))transform)(y);
    if (x != element->x || y != element->y) {
        s32 dx = x - element->x;
        s32 dy = y - element->y;
        u32 i;

        i = 0;
        if (element->count != 0) {
            GuiPoint *point = points;
        move_point:
            point->x += dx;
            point->y += dy;
            point++;
            if (++i < element->count) {
                goto move_point;
            }
        }
        element->x = x;
        element->y = y;
    }
}
