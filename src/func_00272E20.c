typedef struct { f32 x, y, z; } V3;
s32 mat3x3_mul_vec3(V3 *, void *, V3 *);

void func_00272E20(u8 *w, V3 *a, V3 *b) {
    V3 tmp;
    register V3 out;
    V3 cross;
    V3 *o = &out;
    V3 *p = (V3 *)(w + 0x4A4);
    f32 s = *(f32 *)(w + 0x2A0);
    V3 *m;
    V3 *q;
    p->x += a->x * s;
    p->y += a->y * s;
    p->z += a->z * s;
    cross.x = b->y * a->z - b->z * a->y;
    cross.y = b->z * a->x - b->x * a->z;
    cross.z = b->x * a->y - b->y * a->x;
    tmp = cross;
    mat3x3_mul_vec3(o, w + 0x45C, &tmp);
    m = (V3 *)(w + 0x4C8);
    o->x = o->x * m->x;
    q = (V3 *)(w + 0x4B0);
    *(s32 *)(w + 0x860) = 1;
    o->y = o->y * m->y;
    o->z = o->z * m->z;
    q->x += o->x;
    q->y += o->y;
    q->z += o->z;
}
