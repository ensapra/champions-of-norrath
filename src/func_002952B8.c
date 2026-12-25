class Skill {
public:
    char pad[0x60];
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual s32 getValue(s32, s32);
};

extern "C" {
struct Point3 {
    f32 x, y, z;
};

extern s32 func_001411F0(void *, Point3 *, s32, s32);
extern void func_00194390(void *, s32, s32);
extern void func_00143630(void *);
extern void func_00143830(void *);
extern u8 D_00450A40[];
s32 D_004844A4;

void func_002952B8(void *obj, s32 level, Point3 *start, Point3 *end,
                   s32 owner, s32 skill)
{
    char *trail = (char *)obj;
    Point3 position = *start;
    Point3 destination = *end;
    func_001411F0(obj, &position, 0, 0);
    *(s32 *)(trail + 0x48) = (s32)D_00450A40;
    *(s32 *)(trail + 0x0C) |= 0x4421F;

    void **link = (void **)(trail + 0x5C);
    *link = 0;
    if (owner)
        func_00194390(link, owner, owner);

    *(s32 *)(trail + 0x64) = skill;
    *(s32 *)(trail + 0x60) = level;
    *(Point3 *)(trail + 0x10) = position;
    *(f32 *)(trail + 0x1C) = 33.0f;
    *(f32 *)(trail + 0x20) = 36.0f;
    func_00143630(obj);

    *(Point3 *)(trail + 0x4C) = destination;
    s32 id = (*(Skill **)(trail + 0x64))->getValue(1, *(s32 *)(trail + 0x60));
    *(s32 *)(trail + 0x58) = D_004844A4 + id * 60;
    func_00143830(obj);
}
}
