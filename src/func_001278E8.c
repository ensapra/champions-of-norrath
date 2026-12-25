extern "C" {
  void *func_001441B8(s32);
  void *func_00194498(void *, void *);
}
extern u8 D_0044D498[], D_004498B0[];

struct Tri {
  s32 x, y, z;
};

struct DoorSecret {
  s32 f0, f4, f8, fC;
  Tri c;
  f32 f1C, f20;
  s32 f24;
  u8 b28, b29;
  s32 *f2C;
  f32 f30;
  void *f34;
  u16 h38;
  f32 f3C, f40;
  s32 f44;
  void *vt;
  u16 h4C, h4E, h50, h52;
  s32 f54;
  u8 b58;
};

static inline DoorSecret *copyDoor(DoorSecret *out, DoorSecret *in)
{
  out->vt = D_0044D498;
  func_00194498(&out->f0, &in->f0);
  func_00194498(&out->f4, &in->f4);
  func_00194498(&out->f8, &in->f8);
  DoorSecret *result = out;
  out->fC = in->fC;
  out->c = in->c;
  out->f1C = in->f1C;
  out->f20 = in->f20;
  out->f24 = in->f24;
  out->b28 = in->b28;
  out->b29 = in->b29;
  out->vt = D_004498B0;
  out->f30 = in->f30;
  out->h38 = in->h38;
  out->f3C = in->f3C;
  out->h4C = in->h4C;
  out->f2C = in->f2C;
  out->f34 = in->f34;
  out->f40 = in->f40;
  out->f44 = in->f44;
  out->h4E = in->h4E;
  out->h50 = in->h50;
  out->h52 = in->h52;
  out->f54 = in->f54;
  out->b58 = in->b58;
  return result;
}

DoorSecret *func_001278E8(DoorSecret *in)
{
  DoorSecret *out = (DoorSecret *)func_001441B8(0x5C);
  return out ? copyDoor(out, in) : 0;
}
