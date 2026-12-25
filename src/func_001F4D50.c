typedef struct { volatile f32 x, y, z; } Point3;

void func_0013EF30(Point3, Point3, void **, s32);
s32 func_00314080(void);
s32 func_002FD2E0(s32, s32);

static inline void setPoint(Point3 *p, f32 x, f32 y, f32 z)
{
    p->x = x;
    p->y = y;
    p->z = z;
}

s32 func_001F4D50(void *soul)
{
    void *list[128];
    Point3 low, high;
    f32 x = *(f32 *)((u8 *)soul + 0x10);
    f32 y = *(f32 *)((u8 *)soul + 0x14);
    f32 z = *(f32 *)((u8 *)soul + 0x18);
    u32 i = 0;
    s32 result;

    setPoint(&low, x - 300.0f, y - 300.0f, z - 300.0f);
    setPoint(&high, x + 300.0f, y + 300.0f, z + 300.0f);
    func_0013EF30(low, high, list, 0x80);

    if (list[0]) {
    scan:
        do {
            void *item = list[i];
            void *vt = *(void **)((u8 *)item + 0x48);
            s32 (*getType)(void) = (s32 (*)(void))*(u32 *)((u8 *)vt + 4);
            s32 type = getType();
            s32 demonType = func_00314080();
            result = func_002FD2E0(type, demonType);
            if (!result)
                break;
            if ((*(s32 *)((u8 *)list[i] + 0xC) & 8) == 0)
                return 1;
        } while (0);
        ++i;
        if (list[i])
            goto scan;
    }
    return 0;
}
