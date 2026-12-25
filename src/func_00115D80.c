extern void *func_001441B8(s32);
extern s32 func_00194498(void *, void *);
extern u32 D_0044D498[];
extern u32 D_0044C8C0[];
struct C12
{
  u64 a;
  u32 b;
} __attribute__((packed, aligned(4)));
struct C8
{
  u64 a;
} __attribute__((packed, aligned(4)));
enum TriggerState { TRIGGER_IDLE = 0 };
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
  enum TriggerState f34;
  u16 h38;
  f32 f3C;
  f32 f40;
  void *f44;
  u32 vt;
  struct C8 d;
  struct C8 e;
  struct Obj *f5C;
  u8 b60;
  u8 b61;
  u32 f64;
  u32 f68;
  u32 f6C;
};
struct Obj *func_00115D80(struct Obj *in)
{
  struct Obj *out = func_001441B8(0x70);
  struct Obj *result;
  if (out)
  {
    out->vt = (u32) D_0044D498;
    func_00194498(&out->f0, &in->f0);
    func_00194498(&out->f4, &in->f4);
    func_00194498(&out->f8, &in->f8);
    out->fC = in->fC;
    __builtin_memcpy(&out->c, &in->c, sizeof(out->c));
    {
      f32 f = in->f1C;
      u32 w = in->f24;
      out->f1C = f;
      out->f24 = w;
    }
    out->f20 = in->f20;
    out->b28 = in->b28;
    out->b29 = in->b29;
    out->vt = (u32) D_0044C8C0;
    {
      u32 a;
      enum TriggerState b;
      u16 h;
      void *w;
      a = in->f2C;
      out->f30 = in->f30;
      b = in->f34;
      h = in->h38;
      w = in->f44;
      out->f3C = in->f3C;
      out->f34 = b;
      out->f2C = a;
      out->h38 = h;
      out->f40 = in->f40;
      out->f44 = w;
    }
    __builtin_memcpy(&out->d, &in->d, sizeof(out->d));
    __builtin_memcpy(&out->e, &in->e, sizeof(out->e));
    out->f5C = in->f5C;
    out->b60 = in->b60;
    out->b61 = in->b61;
    {
      u32 w = in->f64;
      u32 x = in->f6C;
      out->f64 = w;
      out->f6C = x;
    }
    out->f68 = in->f68;
    result = out;
  }
  else
  {
    result = 0;
  }
  return result;
}
