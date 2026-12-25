typedef struct { s32 a, b; } V8;
typedef struct { f32 x, y, z; } Point3;
typedef struct {
    u8 unk00[0x10];
    Point3 position;
    u8 unk1C[0x30];
    s32 skipDraw;
    f32 size;
} FrostStormIceShard;

extern V8 D_00485100[];
extern char D_00485098[], D_0046D040[], D_0046D050[];

void func_0013E730(V8 *);
void func_001590C0(void *);
void func_00156CB0(void *, s32, s32);
void mat3x3_scale_columns(void *, f32, f32, f32);
s32 func_00165DC0(char *, char *);
void func_0016AE78(s32, s32, s32, Point3 *, void *, s32, s32, s32, s32);
void func_0013CB88(void);

void func_001E1918(FrostStormIceShard *self)
{
    if (self->skipDraw != 0)
        return;

    char matrix[0x30];
    V8 ambient;
    Point3 position;
    s32 model, texture;
    f32 halfSize;

    ambient = D_00485100[0];
    func_0013E730(&ambient);
    func_001590C0(matrix);
    func_00159550(matrix, self->position.x, self->position.y, self->position.z);
    func_00156CB0(matrix, 1, -0x3FFF);
    halfSize = self->size * 0.5f;
    mat3x3_scale_columns(matrix, halfSize + halfSize, halfSize, halfSize);

    model = func_00165DC0(D_00485098, D_0046D040);
    texture = func_00165DC0(D_00485098, D_0046D050);
    position = self->position;
    func_0016AE78(model, texture, 3, &position, matrix, 0, -1, 0, 0);
    func_0013CB88();
}
