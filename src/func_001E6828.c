#define FIELD(p, type, offset) (*(type *)((char *)(p) + (offset)))

typedef struct __attribute__((packed, aligned(4))) {
    u64 xy;
    s32 z;
} Point3;

void *func_001411F0(void *, Point3 *, s32, s32);
void func_00143830(void *);
extern char D_00448D10[];
s32 D_004844A4;

void func_001E6828(void *cloud, Point3 *position, s32 delay, s32 duration, s32 param1, s32 param2)
{
    Point3 origin = *position;
    func_001411F0(cloud, &origin, 0, 0);
    FIELD(cloud, s32, 0x48) = (s32)D_00448D10;
    FIELD(cloud, Point3, 0x4C) = origin;
    FIELD(cloud, s32, 0x58) = D_004844A4 + delay;
    FIELD(cloud, s32, 0x64) = param1;
    FIELD(cloud, s32, 0x68) = param2;
    FIELD(cloud, s32, 0x5C) = duration;
    if (duration < 10)
        FIELD(cloud, s32, 0x5C) = 10;
    FIELD(cloud, vs32, 0x0C) |= 3;
    FIELD(cloud, volatile f32, 0x60) = 10.0f;
    func_00143830(cloud);
}
