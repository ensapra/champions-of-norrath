char *D_00438EF8[4] = { "skelightp1", "skelightp2", "skelightp3", "skelightp4" };
s32 func_00143A58(char *name);
s32 func_002A91A8(void *unused, u8 *creature) {
    if (*(s32 *)(creature + 0xC) & 0x40) {
        u32 type = *(u32 *)(creature + 0x3C0);
        if (type < 4) {
            if (!func_00143A58(D_00438EF8[type])) return 1;
        }
    }
    return 0;
}
