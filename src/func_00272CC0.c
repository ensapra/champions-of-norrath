typedef struct { f32 x, y, z; } V3;
typedef struct { f32 x, y, z, w; } V4;
extern f32 D_004821B4;
extern f32 D_004821B8;
typedef struct {
    u8 pad0[0x10];
    V3 position;
    u8 pad1[0x43C - 0x1C];
    V4 rotation;
    u8 pad2[0x45C - 0x44C];
    f32 matrix[3][3];
    u8 pad3[0x4A4 - 0x480];
    V3 velocity;
    V3 angularVelocity;
} Vehicle;

void func_00272BB8(Vehicle *);
void func_00159EC0(V4 *, V4 *, V4 *);
void func_00159F90(V4 *);
void func_0015A2B0(void *, V4 *);

static inline V3 *scaleVector(V3 *out, const V3 *in, f32 factor) {
    out->x = in->x * factor;
    out->y = in->y * factor;
    out->z = in->z * factor;
    return out;
}

static inline void subtractVector(V3 *pos, const V3 *delta) {
    pos->x -= delta->x;
    pos->y -= delta->y;
    pos->z -= delta->z;
}

static inline V3 *displacement(V3 *out, const V3 *velocity) {
    V3 scaled;
    return scaleVector(out, scaleVector(&scaled, velocity, 39.0f), D_004821B4);
}

void func_00272CC0(Vehicle *vehicle) {
    V3 d;
    V4 *q = &vehicle->rotation;
    V3 *vel = &vehicle->velocity;
    V3 *pos = &vehicle->position;
    V3 *ang = &vehicle->angularVelocity;
    func_00272BB8(vehicle);
    subtractVector(pos, displacement(&d, vel));
    V3 c;
    V4 h, r;
    scaleVector(&c, ang, D_004821B8);
    h.x = c.x * 0.5f;
    h.y = c.y * 0.5f;
    h.z = c.z * 0.5f;
    h.w = 0.0f;
    func_00159EC0(&r, q, &h);
    vehicle->rotation.x += r.x;
    vehicle->rotation.y += r.y;
    vehicle->rotation.z += r.z;
    vehicle->rotation.w += r.w;
    func_00159F90(q);
    func_0015A2B0(vehicle->matrix, q);
}
