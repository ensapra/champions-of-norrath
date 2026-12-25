typedef struct __attribute__((packed, aligned(4))) {
    s64 xy;
    s32 z;
} Point3;

extern int func_002702D8(void *, Point3 *, int, char **, int);
extern int func_0017DB78(void *, Point3 *, float, float *);
extern void func_00270F28(void *, int);
extern char D_00453328[];
void *D_004844A0;

void func_002BFA20(char *boat, Point3 *start, int id, char **args)
{
    struct {
        Point3 start;
        char pad[20];
        Point3 position;
    } tmp;
    void *world;

    tmp.start = *start;
    func_002702D8(boat, &tmp.start, (short)id, args, 1);
    void *vtable = D_00453328;
    world = D_004844A0;
    *(void **)(boat + 0x48) = vtable;
    float *height = (float *)(boat + 0x18);
    tmp.position = *(Point3 *)(boat + 0x10);
    func_0017DB78(world, &tmp.position, 32.0f, height);
    *(Point3 *)(boat + 0x660) = *(Point3 *)(boat + 0x10);
    *(u32 *)(boat + 0xC) &= ~0x100000;
    func_00270F28(boat, 0);
}
