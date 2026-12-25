#define F(p, t, off) (*(t *)((char *)(p) + (off)))

extern u8 func_001C7508[];
typedef s32 (*Method)(void *, s32);

void func_0015027C(void *panel, s32 value)
{
    char *end = (char *)panel + 0x840;
    void *node, *child;
    void *callback = func_001C7508;

    callback = F(callback, void *, 0x30);
    ((void (*)(void))callback)();

    node = end;
    if (F(panel, s32, 0x854) && F(end, s32, 8) != (s32)end) {
        do {
            node = F(node, void *, 8);
            if (F(node, s32, 0)) {
                child = F(node, void *, 0x10);
                callback = F(child, void *, 0x4C);
                callback = F(callback, void *, 0x108);
                ((Method)callback)(child, value);
            }
        } while (F(node, s32, 8) != (s32)end);
    }
}
