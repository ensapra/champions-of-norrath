typedef struct {
    u8 data[8];
    u64 flags;
    u8 rest[0x38];
} Item;

typedef struct {
    Item items[64];
    s32 count;
} Inventory;

typedef struct {
    u8 data[0x2558];
    Inventory inventory;
    u8 rest[0x5DB0 - 0x2558 - sizeof(Inventory)];
} Player;

extern Player D_00408600[];
s32 D_00484538 = 1;
void func_001AE290(s32, s32, s32, s32);
void func_001ADF38(s32, Item *, s32);

#define QUEST_ITEM (1ULL << 39)

void func_001B1208(s32 source)
{
    for (s32 player = 0; player < D_00484538; player++) {
        if (player != source) {
            Player *current = &D_00408600[player];
            Inventory *dest = &current->inventory;
            Inventory *src = &D_00408600[source].inventory;
            for (s32 j = 0; j < dest->count; j++) {
                if (dest->items[j].flags & QUEST_ITEM) {
                    func_001AE290(player, j, 2, 0);
                    j--;
                }
            }

            for (s32 k = 0; k < src->count; k++) {
                if (src->items[k].flags & QUEST_ITEM)
                    func_001ADF38(player, &src->items[k], 1);
            }
        }
    }
}
