typedef struct __attribute__((packed, aligned(4))) {
    u32 w[3];
} Point3;

extern void *func_001411F0(void *, void *, s32, s32);
extern void func_00143830(void *);
extern s32 func_00194390(void *, s32, s32);
struct AnimationHeader;
extern u8 D_0044F888[];
s32 D_004844A4;

void func_0023C238(void *snake, Point3 pos, s32 unused,
                   s32 first, s32 second, struct AnimationHeader *animation)
{
    void *secondLink = (u8 *)snake + 0x50;

    void *firstLink = (u8 *)snake + 0x4C;
    func_001411F0(snake, &pos, 0, 0);
    *(u8 **)((u8 *)snake + 0x48) = D_0044F888;
    *(struct AnimationHeader **)((u8 *)snake + 0x60) = animation;
    *(void **)firstLink = NULL;
    *(s32 *)((u8 *)snake + 0x0C) |= 9;
    *(void **)secondLink = NULL;

    func_00194390(firstLink, first, first);
    if (second)
        func_00194390(secondLink, second, second);

    *(s32 *)((u8 *)snake + 0x58) = D_004844A4 + 0x168;
    func_00143830(snake);
}
