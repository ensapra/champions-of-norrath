extern "C" {
typedef struct { f32 x, y, z; } Point3;
struct ListHead { ListHead *next; };
struct Creature : ListHead {};
struct BeetleProjectile {
    char pad0[0x48];
    void *vt;
    char pad4C[0x1C4 - 0x4C];
    ListHead link;
    struct AnimationHeader *animation;
};
BeetleProjectile *func_001450E8(BeetleProjectile *, s32, s32, s32, Point3, Point3, s32, Creature *,
                               s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_00194390(ListHead *, ListHead *, void *);
extern char D_00449CB0[];

static inline void initLink(ListHead *p, Creature *v) {
    p->next = 0;
    if (v)
        func_00194390(p, v, v);
}

volatile unsigned long long func_00212520(BeetleProjectile *o, Point3 a, Point3 b, s32 a3,
                   Creature *creature, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9,
                   AnimationHeader *animation) {
    func_001450E8(o, 0, 0, 0, a, b, a3, creature, 0, 0,
                  a5, a6, a7, a8, a9, 4, 0);
    o->vt = D_00449CB0;
    initLink(&o->link, creature);
    o->animation = animation;
}
}
