typedef struct {
    u32 count;
    s32 ids[32];
    u8 padding[12];
    s32 values[32];
} MenuStack;

typedef struct {
    s32 value;
    u8 padding[36];
} MenuEntry;

extern MenuStack D_010EA950;
extern MenuEntry D_010EA1E8[];
extern void func_00171AE0(s32 value);

s32 func_00175178(s32 id)
{
    u32 slot;

    if (D_010EA950.count >= 32)
        return -1;

    D_010EA950.ids[D_010EA950.count] = id;
    if (id != 0xFFFF) {
        s32 value = D_010EA1E8[id].value;
        u32 index = D_010EA950.count;
        D_010EA950.count = index + 1;
        D_010EA950.values[index] = value;
        func_00171AE0(value);
    } else {
        slot = D_010EA950.count;
        D_010EA950.count = slot + 1;
        D_010EA950.values[slot] = 0;
    }

    if (D_010EA950.count >= 2) {
        slot = D_010EA950.count - 2;
        return D_010EA950.ids[slot];
    }
    return -1;
}
