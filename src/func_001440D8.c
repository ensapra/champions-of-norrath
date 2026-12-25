typedef struct {
    u8 *start;
    u8 *head;
} BlockList;

typedef struct {
    s32 size;
    s32 count;
    BlockList blocks;
} FreeList;

extern FreeList D_00333D58[4];
extern u8 D_00519440[];
void func_003021B0(void *, s32, s32);

void func_001440D8(void) {
    u8 *p, *q, *next;
    s32 i, j;

    p = D_00519440;
    func_003021B0(p, 0, 0xE7700);
    for (i = 0; i < 3; i++) {
        s32 offset = i * sizeof(FreeList) + 8;
        BlockList *list = (BlockList *)((u8 *)D_00333D58 + offset);
        q = p;
        list->start = p;
        p += D_00333D58[i].size * D_00333D58[i].count;
        list->head = q;
        for (j = 0; j < D_00333D58[i].count - 1; j++) {
            next = q + D_00333D58[i].size;
            *(u8 **)q = next;
            q = next;
        }
        *(u8 **)q = 0;
    }
    D_00333D58[3].blocks.start = p;
    D_00333D58[3].blocks.head = D_00519440;
}
