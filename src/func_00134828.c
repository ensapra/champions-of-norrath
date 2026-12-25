extern u8 jtbl_004C006C[];
extern u8 func_001B9FD8[];
extern u8 func_001BCB38[];
extern u8 func_001C5078[];
extern u8 func_010CE298[];

void func_0010B378(void *item, const void *style);
void func_0013BBA8(void);
void func_00134B28(void);

void func_00134828(void *unused, s64 index)
{
    s32 next = (s32)index;
    s32 *current = (s32 *)(func_001C5078 + 0x2F4);
    void **items = (void **)(func_010CE298 + 0x30);

    *(s32 *)(func_001BCB38 + 0xC24) = next;
    func_0010B378(items[*current], jtbl_004C006C + 0xACE4);
    func_0010B378(items[next], func_001B9FD8 + 0x1748);
    func_0013BBA8();
    *current = next;
    func_00134B28();
}
