typedef struct MemBlock {
    u16 magic;
    u16 state;
    s32 size;
    s32 tag;
    struct MemBlock *next;
    struct MemBlock *prev;
    u32 reserved[2];
} MemBlock;

extern s32 func_00144B60(const char *file, s32 line);
extern char D_00483B18[];
s32 D_00483B28;
MemBlock *D_004868B0;

void func_00144558(void *ptr) {
    MemBlock *block;
    MemBlock *next, *prev;
    s32 size;

    func_00144B60(D_00483B18, 0x247);
    block = (MemBlock *)ptr - 1;
    size = block->size;
    next = block->next;
    D_004868B0 = block;
    D_00483B28 += size + sizeof(MemBlock);
    block->state = 0;
    block->tag = 0;

    if (next->state == 0 && block < next) {
        next->next->prev = block;
        next->state = 2;
        block->size = size + next->size + sizeof(MemBlock);
        block->next = block->next->next;
    }

    prev = block->prev;
    if (prev->state == 0 && prev < block) {
        prev->next = block->next;
        s32 mergedSize = prev->size + block->size + sizeof(MemBlock);
        ((volatile MemBlock *)block)->state = 2;
        block->next->prev = block->prev;
        ((volatile MemBlock *)prev)->size = mergedSize;
        D_004868B0 = block->prev;
    }
}
