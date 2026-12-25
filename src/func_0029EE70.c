typedef struct {
    f32 x, y, z;
} Point3;

typedef struct {
    u8 pad[0x10];
    Point3 pos;
    u8 pad2[0x48];
    s16 yaw;
} ColdArrowProjectile;

typedef struct {
    f32 x, y;
    s32 z;
    s32 pad[5];
} Offset;

extern s32 D_0031F540[];
extern const f32 D_00482964;

f32 func_0015A070(s32);
f32 func_0015A100(s32);
void func_00157668(void *, Point3 *, s16);
void *func_003021B0(void *, s32, s32);
void func_0013E730(s16 *);
void func_0016AE78(s32, s32, s32, Point3 *, void *, void *, u64, void *, s32);
void func_0013CB88(void);

void func_0029EE70(ColdArrowProjectile *arrow)
{
    f32 matrix[3][4];
    volatile Offset offset;
    Point3 origin;
    s16 ambient[4];
    Point3 pos;
    f32 scale = D_00482964;
    s32 model = D_0031F540[2];
    s32 texture = D_0031F540[3];

    f32 y;

    offset.x = func_0015A070(arrow->yaw) * scale;
    y = func_0015A100(arrow->yaw) * scale;
    offset.z = 0;
    offset.y = y;

    origin = arrow->pos;
    func_00157668(matrix, &origin, arrow->yaw - 0x4000);

    func_003021B0(ambient, 0, sizeof(ambient));
    ambient[2] = 0x80;
    func_0013E730(ambient);

    pos = arrow->pos;
    func_0016AE78(model, texture, 1, &pos, matrix, NULL, -1, NULL, 0);
    func_0013CB88();
}
