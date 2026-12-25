s32 func_002E6000(s32, s32, s32 *, s32);
s32 func_002E6040(s32, s32, s32 *);

s32 func_002E6250(s32 arg0, s32 arg1, s32 *interfaceId, s32 arg3) {
    s32 result;

    if (interfaceId == NULL) {
        return -0x21C;
    }
    if (func_002E6040(arg0, arg1, interfaceId) < 0) {
        result = func_002E6000(arg0, arg1, interfaceId, arg3);
        if (result < 0) {
            return result;
        }
    }
    return 0;
}
