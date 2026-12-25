extern u16 D_0042DF0C[];
extern u16 D_0042E010[];

u16 func_0024FB08(u8 c) {
    u16 result = 0;
    s32 offset = 0;
    u16 group = 0;

    if (c >= ' ' && c <= '/') offset = 1;
    else if (c >= '0' && c <= '9') group = 0;
    else if (c >= ':' && c <= '@') offset = 0xB;
    else if (c >= 'A' && c <= 'Z') group = 1;
    else if (c >= '[' && c <= '`') offset = 0x25;
    else if (c >= 'a' && c <= 'z') group = 2;
    else if (c >= '{' && c <= '~') offset = 0x3F;
    else return 0;

    if (offset) result = D_0042DF0C[(c - offset) * 2];
    else result = (D_0042E010[group * 2] + c - D_0042E010[group * 2 + 1]) & 0xFFFF;
    return result;
}
