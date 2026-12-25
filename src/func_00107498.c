typedef struct {
    void *id;
    s16 value;
    u64 key;
    s16 a[4], b[4];
    s8 c0, c1;
    s16 pad22;
    s16 v0, pad26[3];
    s16 v1, pad2e[3];
    s16 v2, pad36[3];
    s16 v3, pad3e[9];
} ItemDescription;

typedef struct {
    void *id;
    s16 value;
    u64 key;
    s32 pad[14];
} ItemEntry;

typedef struct {
    ItemEntry entries[64];
    s32 count;
} ItemList;

void func_00104440(ItemDescription *, s32, s32, s32, s32);

void func_00107498(ItemList *list, s32 arg1, s32 unused, s32 arg3)
{
    ItemDescription item;
    ItemDescription *desc = &item;
    s16 *p;
    s32 j, k, i, tries, unique, count;
    ItemEntry *entry;

    for (j = 3, p = &desc->v3; j >= 0; j--, p -= 4)
        *p = -1;
    desc->c0 = -1;
    desc->c1 = -1;
    for (k = 0; k < 4; k++) {
        desc->a[k] = 0;
        desc->b[k] = 0;
    }

    tries = 0;
    for (;;) {
        tries++;
        unique = 1;
        if (tries >= 3)
            return;

        func_00104440(&item, arg1, arg3, -1, 1);
        count = list->count;
        for (i = 0; i < count; i++) {
            ItemEntry *entry = &list->entries[i];
            if (entry->id != 0 && item.id == entry->id) {
                if (item.key == entry->key)
                    unique = 0;
            }
        }
        if (unique)
            break;
    }

    list->entries[count].id = item.id;
    list->entries[count].value = item.value;
    list->entries[count].key = item.key;
    list->count = count + 1;
}
