extern u8 D_008E4748[];
s32 Deci2Call_2(s32, u32 *);

s32 func_002DF858(u16 protocol, u32 opt, u32 handler) {
    u32 args[4];
    args[0] = protocol;
    args[1] = opt;
    args[2] = handler;
    args[3] = (u32)D_008E4748 | 0x20000000;
    return Deci2Call_2(1, args);
}
