typedef struct {
    s32 type;
    s64 p;
} Item;

s32 func_0014CBF4(s32, Item *, u8);

void func_0016F828(u8 *o)
{
    Item it[8];
    s32 w, count = 0;
    s64 *first, *last;
    s32 *tag;

    if (*(s32 *)(o + 0x988) != 0)
        return;

    first = &it[0].p;
    tag = &it[4].type;
    last = &it[4].p;

    w = *(s32 *)(o + 0x984);
    if (*(s32 *)(o + 0x918) == 0) {
        it[count].type = 0x6A;
        *first = (s32)(o + 0x9D0);
        ++count;
        it[count].type = 0x39;
        it[count].p = (s32)(o + 0x9F0);
        ++count;
        *tag = 0xC8;
        *last = (s32)(o + 0x960);
    } else {
        it[count].type = 0x6A;
        *first = (s32)(o + 0x9C0);
        ++count;
        it[count].type = 0x39;
        it[count].p = (s32)(o + 0x9E0);
        ++count;
        *tag = 0xC8;
        *last = (s32)(o + 0xA00);
    }
    func_0014CBF4(w, it, count);
}
