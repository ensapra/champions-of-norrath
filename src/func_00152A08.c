typedef struct GuiNode {
    u8 unk00[8];
    struct GuiNode *next;
    struct GuiNode *prev;
} GuiNode;

void func_00152A08(GuiNode *position, GuiNode *node)
{
    GuiNode *next = node->next;
    GuiNode *prev = node->prev;

    next->prev = prev;
    prev = node->prev;
    prev->next = next;

    position->next->prev = node;
    node->prev = position;
    node->next = position->next;
    position->next = node;
}
