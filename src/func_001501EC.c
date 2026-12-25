#define FIELD(p, type, offset) (*(type *)((u8 *)(p) + (offset)))

typedef void (*Handler)(void);
extern Handler func_001C7508[];
typedef s32 (*Method)(void *, s32);

void func_001501EC(void *panel, s32 value)
{
    void *end = (u8 *)panel + 0x840;
    void *node;
    void *child;

    void *handler = func_001C7508;
    handler = FIELD(handler, Handler, 0x28);
    ((void (*)(void))handler)();

    handler = FIELD(panel, void *, 0x854);
    node = end;
    if (handler && FIELD(end, s32, 8) != (s32)end) {
        do {
            node = FIELD(node, void *, 8);
            if (FIELD(node, s32, 0)) {
                void *method = FIELD(node, void *, 0x10);
                child = method;
                method = FIELD(method, void *, 0x4C);
                method = FIELD(method, void *, 0x100);
                ((Method)method)(child, value);
            }
        } while (FIELD(node, s32, 8) != (s32)end);
    }
}
