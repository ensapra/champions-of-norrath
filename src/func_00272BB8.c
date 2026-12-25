extern const f32 D_004821B0;
struct Vec3 {
    f32 x, y, z;

    Vec3(f32 x, f32 y, f32 z) : x(x), y(y), z(z) {}

    Vec3 operator*(f32 s) const {
        return Vec3(x * s, y * s, z * s);
    }

    Vec3 &operator-=(const Vec3 &other) {
        x -= other.x;
        y -= other.y;
        z -= other.z;
        return *this;
    }
};

struct Vehicle {
    u8 pad0[0x2A0];
    f32 inverseMass;
    u8 pad2A4[0x4A4 - 0x2A4];
    Vec3 velocity;
    Vec3 angularVelocity;
    u8 pad4BC[0x4C8 - 0x4BC];
    Vec3 inverseInertia;
    u8 pad4D4[0x7C8 - 0x4D4];
    Vec3 torque;
    Vec3 force;
    u8 pad7E0[0x874 - 0x7E0];
    s32 backedUp;
};

void func_00272BB8(Vehicle *p) {
    if (p->backedUp == 0) {
        p->velocity -= (p->force * p->inverseMass) * D_004821B0;

        f32 zero = 0.0f;
        p->force.z = zero;
        f32 tx = p->torque.x;
        f32 ty = p->torque.y;
        f32 tz = p->torque.z;
        p->torque.x = p->torque.y = p->torque.z = zero;

        p->angularVelocity.x -= tx * p->inverseInertia.x * D_004821B0;
        p->angularVelocity.y -= ty * p->inverseInertia.y * D_004821B0;
        f32 spinZ = p->angularVelocity.z - tz * p->inverseInertia.z * D_004821B0;
        p->backedUp = 1;
        p->angularVelocity.z = spinZ;
        p->force.x = p->force.y = zero;
    }
}
