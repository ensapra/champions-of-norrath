struct ModelHeader;
struct Texture;
struct Creature;
struct VagHeader;

struct Vec3 { f32 x, y, z; Vec3() {} };
struct Obj {
    char pad0[0x48];
    void *vt;
    char pad1[0x1C4 - 0x4C];
    s32 ownerLink;
    s16 value;
    s8 flag;
};

extern "C" {
extern char D_00449D48[];
Obj *func_001450E8(Obj *, s32, ModelHeader *, Texture *, Vec3, Vec3,
                   s32, Creature *, VagHeader *, VagHeader *,
                   s32, s32, s32, s32, s32, s32, void *);
void func_00194390(void *, Creature *, void *);

void func_001ABEA0(Obj *o, ModelHeader *model, Texture *texture,
                   Vec3 v1, Vec3 v2, s32 a5, Creature *owner,
                   VagHeader *sound1, VagHeader *sound2,
                   s32 s1, s32 s2, s32 s3, s32 s4, s32 s5,
                   s8 flag, void *description) {
    func_001450E8(o, 0, model, texture, v1, v2, a5, owner,
                  sound1, sound2, s1, s2, s3, s4, s5, 4, description);

    s32 *link = &o->ownerLink;
    *link = 0;
    o->value = 2000;
    o->vt = D_00449D48;
    o->flag = flag;
    if (flag == 0) o->value = -2000;
    if (owner) func_00194390(link, owner, owner);
}
}
