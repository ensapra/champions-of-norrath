typedef struct __attribute__((packed, aligned(4))) {
    u32 w[3];
} Point3;

typedef struct {
    Point3 point;
    u8 pad[20];
} PointTemp;

extern u8 D_00449B90[];
s32 D_004844A4;

void func_001411F0(void *, Point3 *, s32, s32);
s32 func_00143830(void *);
void func_00194390(void *, s32, s32);
void func_001D5630(s32, Point3 *);

void func_001E6490(u8 *fire, Point3 *position, s32 owner)
{
    PointTemp start;
    Point3 effectPosition;
    s32 *link;

    start.point = *position;
    func_001411F0(fire, &start.point, 0, 0);

    *(void **)(fire + 0x48) = D_00449B90;
    link = (s32 *)(fire + 0x4C);
    *link = 0;
    if (owner)
        func_00194390(link, owner, owner);

    *(s32 *)(fire + 0x50) = D_004844A4 + 0x78;
    effectPosition = *(Point3 *)(fire + 0x10);
    func_001D5630(5, &effectPosition);
    func_00143830(fire);

    *(s32 *)(fire + 0xC) |= 0x420C;
    *(f32 *)(fire + 0x1C) = 10.0f;
}
