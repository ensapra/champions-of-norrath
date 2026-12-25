typedef struct DNode { struct DNode *next; struct DNode *prev; struct Item *item; } DNode;
typedef struct Item { u8 pad[0xAC]; s32 f_ac; s32 f_b0; s32 f_b4; } Item;
void func_0011B9E0(DNode *);
void func_0014B8E0(Item *, u8 *);

void func_0014F86C(u8 *arg0) {
    DNode *p;
    for (p = *(DNode **)(arg0 + 0x9B4); p != (DNode *)(arg0 + 0x9B4); ) {
        Item *it = p->item;
        if (it->f_ac != 0 && it->f_b4 == 0) {
            if (it->f_b0 != 0) {
                DNode *cur = p;
                DNode *nx = p->next;
                nx->prev = p->prev;
                p->prev->next = p->next;
                func_0011B9E0(cur);
                p = nx;
                func_0014B8E0(it, arg0);
                continue;
            }
            it->f_b0 = 1;
        }
        p = p->next;
    }
}
