typedef struct {
    u32 count;
    s32 ids[32];
    u8 pad[0xC];
    void *values[32];
} GuiStack;

typedef struct {
    void *value;
    u8 pad[0x24];
} GuiEntry;

extern GuiStack func_010EAA60;
extern GuiEntry func_010E9E30[];
void func_00171AE0(void *value);

s32 func_00174C20(s32 id)
{
    if (func_010EAA60.count >= 32)
        return -1;

    func_010EAA60.ids[func_010EAA60.count] = id;
    if (id != 0xFFFF) {
        void *value = func_010E9E30[24 + id].value;
        u32 index = func_010EAA60.count;
        func_010EAA60.count = index + 1;
        func_010EAA60.values[index] = value;
        func_00171AE0(value);
    } else {
        func_010EAA60.values[func_010EAA60.count++] = NULL;
    }

    if (func_010EAA60.count >= 2)
        return func_010EAA60.ids[func_010EAA60.count - 2];
    return -1;
}
