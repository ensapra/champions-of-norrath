typedef struct {
    u32 depth;
    s32 ids[32];
    u8 pad[12];
    s32 values[32];
} MenuStack;

typedef struct {
    s32 value;
    u8 pad[36];
} MenuEntry;

extern u8 func_010E9E30[];
void func_00171AE0(s32 value);

#define stack ((MenuStack *)(func_010E9E30 + 0xA10))
extern MenuEntry D_010EA1E4[];

s32 func_00174FD0(s32 id)
{
    u32 depth;

    if (stack->depth >= 32)
        return -1;

    stack->ids[stack->depth] = id;
    if (id != 0xFFFF) {
        s32 value = D_010EA1E4[id].value;
        u32 index = stack->depth;
        stack->depth = index + 1;
        stack->values[index] = value;
        func_00171AE0(value);
    } else {
        depth = stack->depth;
        stack->depth = depth + 1;
        stack->values[depth] = 0;
    }

    if (stack->depth >= 2) {
        depth = stack->depth - 2;
        return stack->ids[depth];
    }
    return -1;
}
