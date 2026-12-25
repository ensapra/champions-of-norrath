typedef struct {
    void **items;
    s32 capacity;
    s32 unk8;
    s32 count;
} ItemList;

void func_001447C8(ItemList *, void **);

void func_00144898(ItemList *list, void **src) {
    if (list->count >= list->capacity) {
        func_001447C8(list, src);
    }
    void **items = list->items;
    s32 index = list->count;
    items[index] = *src;
    list->count = index + 1;
}
