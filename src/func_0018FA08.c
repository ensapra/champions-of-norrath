typedef struct {
    s32 flags;
    u8 pad04[0x1C];
    s32 field20;
    u8 pad24[0x0C];
    u32 field30;
} S_func_0018FA08_arg0;

s32 func_0018F678(s32);
void func_0018F580(void *);

void func_0018FA08(S_func_0018FA08_arg0 *item, s32 arg1) {
    s32 value = func_0018F678(arg1);

    func_0018F580(item);
    if (item->field30 != 0xFFFFFFFF) {
        item->field30 = value;
    }
    item->field20 = 0;
    item->flags = (item->flags & ~0xC) | 0x105;
}
