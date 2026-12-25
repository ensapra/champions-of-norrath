typedef struct {
    u8 padding[0x10];
    s32 count;
} ListState;

extern ListState D_003642D0;
extern u8 *D_004804D0;
void func_001A24AC(s32 dest, s32 src, s32 size);
void func_0019BFD8(s32 status);

void func_0019BF1C(s32 index)
{
    ListState *list = &D_003642D0;
    s32 remaining = list->count - index;

    if (remaining > 0) {
        s32 next = index + 1;
        s32 following = remaining - 1;
        func_001A24AC(index * 4 + *(s32 *)(D_004804D0 + 0x54),
                      next * 4 + *(s32 *)(D_004804D0 + 0x54),
                      following * 4);
        list->count--;
        func_0019BFD8(1);
    } else {
        func_0019BFD8(0x13);
    }
}
