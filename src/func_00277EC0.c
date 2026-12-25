extern const f32 D_0048227C;
typedef struct { f32 v[3]; } Point3;
typedef struct { f32 m[9]; } Matrix33;
typedef struct { f32 q[4]; } Quat;

typedef struct {
    u8 pad0[0x10];
    Point3 position;
    u8 pad1[0x260 - 0x1C];
    Point3 velocity;
    Point3 savedPosition;
    Point3 angularVelocity;
    Point3 lastPosition;
    u8 pad2[0x43C - 0x290];
    Quat rotation;
    Quat savedRotation;
    Matrix33 matrix;
    Matrix33 lastMatrix;
    Point3 lastVelocity;
    Point3 lastAngularVelocity;
    u8 pad3[0x7E0 - 0x4BC];
    Point3 newRotation;
    Point3 newPosition;
} Vehicle;

s32 func_00271E68(Vehicle *, Point3 *, Point3 *, f32, s32, s32);
s32 func_0015A2B0(Matrix33 *, Quat *);

s64 func_00277EC0(Vehicle *p) {
    func_00271E68(p, &p->newRotation, &p->newPosition, D_0048227C, 0, 1);
    p->lastPosition = p->position;
    __builtin_memcpy(&p->lastMatrix, &p->matrix, sizeof(Matrix33));
    p->lastVelocity = p->velocity;
    p->lastAngularVelocity = p->angularVelocity;
    p->position = p->savedPosition;
    __builtin_memcpy(&p->rotation, &p->savedRotation, sizeof(Quat));
    return func_0015A2B0(&p->matrix, &p->rotation);
}
