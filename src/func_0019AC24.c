extern u8 jtbl_004C006C[];
void func_0019A0B0(void *p, u32 offset, s32 section);

void func_0019AC24(u8 *p)
{
    u32 tab[8];
    u32 sum = 0;
    s32 i;
    u32 v;
    u32 *entry;

    __builtin_memcpy(tab, jtbl_004C006C + 0xF3DC, sizeof(tab));
    v = *(u32 *)(p + 0x48);
    *(s32 *)(p + 0xA84) = -1;
    *(s32 *)(p + 0xF0) = 0;
    i = 0;
    if (v >= tab[0]) {
        entry = tab;
        do {
            sum += *entry++;
            i++;
        } while (i < 8U && v >= sum + *entry);
    }
    *(u32 *)(p + 0xF8) = i;
    v -= sum;
    *(u32 *)(p + 0xF4) = v;
    func_0019A0B0(p, v, i);
}
