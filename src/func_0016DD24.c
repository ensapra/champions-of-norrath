typedef struct {
    u8 pad0[0x980];
    s32 *items;
    volatile s32 value;
    u8 pad988[0x9C4 - 0x988];
    s32 count;
    s32 scale;
} GuiGroup;

void func_0014CF0C(s32 item, s32 value, s32 scaledValue);

void func_0016DD24(GuiGroup *group)
{
    s32 i = 0;
    s32 scaledValue = (group->value * group->scale) / 4096;

    if (group->count <= 0) {
        return;
    }

updateItem:
    func_0014CF0C(group->items[i], group->value, scaledValue);
    if (++i < group->count) {
        goto updateItem;
    }
}
