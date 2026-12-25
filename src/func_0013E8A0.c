typedef struct {
    f32 x, y, z;
} Point3;

typedef struct {
    f32 x, y, z, w;
} LightDirection;

extern LightDirection D_004F40E0;
extern f32 D_0037EF00[12];
extern u16 D_00486860[4];

void func_00159B98(LightDirection *out, f32 *matrix, Point3 *in);
void *memcpy(void *, const void *, unsigned int);

void func_0013E8A0(Point3 *direction, u16 *color)
{
    Point3 localDirection;

    memcpy(&localDirection, direction, sizeof(localDirection));
    D_00486860[0] = color[0];
    D_00486860[1] = color[1];
    D_00486860[2] = color[2];
    D_00486860[3] = color[3];

    func_00159B98(&D_004F40E0, D_0037EF00, &localDirection);
    D_004F40E0.z = -D_004F40E0.z;
}
