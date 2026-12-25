typedef struct Menu {
    s32 item;
    s32 position;
    s32 unknown[2];
} Menu;

void func_001940E0(Menu *menu, s32 position)
{
    s32 count = 0;
    while (menu[count].item) {
        count++;
    }
    if (position < 0) position = 0;
    if (position > count - 1) position = count - 1;
    menu[count].position = position | (position << 8);
}
