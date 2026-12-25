extern void *func_001441B8(s32);
extern s32 func_00194498(void *, void *);
extern u32 D_0044D498[];
extern u32 D_00449430[];
struct C12
{
  u64 a;
  u32 b;
} __attribute__((packed, aligned(4)));
enum FireBombState { FIREBOMB_IDLE = 0 };
struct Obj
{
  u32 f0;
  u32 f4;
  u32 f8;
  u32 fC;
  struct C12 c;
  f32 f1C;
  f32 f20;
  u32 f24;
  u8 b28;
  u8 b29;
  u32 f2C;
  f32 f30;
  enum FireBombState f34;
  u16 h38;
  f32 f3C;
  f32 f40;
  void *f44;
  u32 *vt;
  u8 b4C;
  u8 b4D;
  u8 b4E;
  u8 b4F;
  u32 f50;
  u32 f54;
};
struct Obj *func_001284E0(struct Obj *in)
{
  struct Obj *out = func_001441B8(0x58);
  struct Obj *result;
  if (out)
  {
    out->vt = D_0044D498;
    func_00194498(&out->f0, &in->f0);
    func_00194498(&out->f4, &in->f4);
    func_00194498(&out->f8, &in->f8);
    out->fC = in->fC;
    {
      u64 a = in->c.a;
      u32 b = in->c.b;
      out->c.a = a;
      out->c.b = b;
    }
    {
      f32 f = in->f1C;
      u32 w = in->f24;
      out->f1C = f;
      out->f24 = w;
    }
    out->f20 = in->f20;
    out->b28 = in->b28;
    out->b29 = in->b29;
    out->vt = D_00449430;
    {
      u32 a = in->f2C;
      enum FireBombState b = in->f34;
      u16 h = in->h38;
      void *w = in->f44;
      out->f30 = in->f30;
      out->f3C = in->f3C;
      out->f2C = a;
      out->f34 = b;
      out->h38 = h;
      out->f40 = in->f40;
      out->f44 = w;
    }
    out->b4C = in->b4C;
    out->b4D = in->b4D;
    out->b4E = in->b4E;
    out->b4F = in->b4F;
    out->f50 = in->f50;
    out->f54 = in->f54;
    result = out;
  }
  else
  {
    result = 0;
  }
  return result;
}
