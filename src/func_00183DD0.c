typedef struct {
    f32 x, y, z;
} Point3;

typedef struct {
    s16 xyz[3];
    u16 time;
} TrailPoint;

typedef struct {
    TrailPoint points[128];
    s16 id;
    u16 time;
    u8 read, write;
    u8 pad[10];
} Trail;

extern Trail D_00780B00[];

void func_00183DD0(s32 id, const Point3 *position)
{
    Point3 p = *position;

    if (id && D_00780B00[id & 0xff].id == id) {
        Trail *trail = &D_00780B00[id & 0xff];

        if (((trail->write + 1) & 0x7f) != trail->read &&
            ((trail->write + 2) & 0x7f) != trail->read) {
            trail->points[trail->write].xyz[0] = p.x * 2.0f;
            trail->points[trail->write].xyz[1] = p.y * 2.0f;
            trail->points[trail->write].xyz[2] = p.z * 2.0f;
            trail->points[trail->write].time = trail->time + 1;
            trail->write = (trail->write + 1) & 0x7f;
        }
    }
}
