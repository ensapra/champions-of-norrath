s32 func_001119D8(void *, char *);

static inline s32 getMonsterValue(char *monster, s32 key)
{
    char *ids = monster + 0x3D4;
    char *values = monster + 0x3D6;
    s32 offset = 0x20;
    s32 i = 0;

    do {
        if (*(s16 *)(ids + offset) == key)
            return *(s16 *)(values + offset);
        i++;
        offset += 8;
    } while (i < 4);
    return 0;
}

s32 func_001EE1E8(char *monster, char *dst)
{
    char *base = dst;
    dst += func_001119D8(monster, dst);
    *(s32 *)dst = getMonsterValue(monster, 0x15) != 0;
    dst += 4;
    return dst - base;
}
