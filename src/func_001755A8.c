extern u8 func_001CE218[];
extern s32 D_001D0224[];
#define D_010EA1E0 ((u8 *)0x010EA1E0)
void func_0018F4F8(void *, s16, s16, s16);

void func_001755A8(s32 first, s32 second, u32 flags, s16 x, s16 y, s16 z)
{
    s32 *state = (s32 *)(func_001CE218 + 0x2010);
    u8 *entry;

    if (state[0] == 1) {
        state[10] = D_001D0224[0];
        if (flags & 1)
            entry = *(u8 **)(D_010EA1E0 + first * 40) + 0x20;
        else
            entry = *(u8 **)(D_010EA1E0 + second * 40) + 0x20;

        func_0018F4F8(entry, x, y, z);
    } else {
        state[10] = 0;
    }
}
