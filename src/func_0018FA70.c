typedef struct {
    s32 flags;
    s32 pad04[3];
    u32 value10;
    s32 pad14[3];
    s32 value20;
} GuiElement;

s32 func_0018F678(s32);
void func_0018F580(void *);

void func_0018FA70(GuiElement *element, s32 input, s32 value)
{
    s32 result = func_0018F678(input);

    func_0018F580(element);
    if (element->value10 != 0xFFFFFFFF) {
        element->value10 = result;
    }
    element->value20 = value;
    element->flags = (element->flags & ~0xC) | 0x101;
}
