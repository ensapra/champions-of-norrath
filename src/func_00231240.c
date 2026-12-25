struct __attribute__((packed, aligned(4))) Point3 {
    f32 x, y, z;
};

s32 D_004844A4;
s32 D_00484F70;

extern "C" f32 func_0015A540(s32);
extern "C" s32 func_001815C8(Point3, s32, s32, s32, s32, s32, s32, s32, f32, f32);
extern "C" void func_00143830(void *);

extern "C" void func_00231240(void *obj)
{
    volatile u8 stackPad[16];
    s32 seed = (s32)obj * 0x19660D + (D_004844A4 << 4) + 0x7EFE41;
    f32 flicker = func_0015A540(seed) * 22.0f;
    Point3 position = *(Point3 *)((u8 *)obj + 0x88);
    func_001815C8(position, 250, 150, 0, 40, D_00484F70, 0, 2,
                  10.0f, (f32)(((s32)flicker << 5) + 0x65E4));

    *((s8 *)obj + 0x95) = 0;
    if (*((s8 *)obj + 0x94) == 0) {
        func_00143830(obj);
        *((s8 *)obj + 0x94) = 1;
    }
}
