#define F(o,n) (*(f32*)((u8*)(o)+(n)))
extern const f32 D_00482288;
extern const f32 D_0048228C;
void func_00276B58(void *);
void func_002782B8(void *o)
{
  void *vt = *((void **) (((u8 *) o) + 0x48));
  u8 *ent = ((u8 *) vt) + 0xe0;
  s16 off = *((s16 *) ent);
  void (*fn)(void *) = *((void (**)(void *)) (ent + 4));
  fn(((u8 *) o) + off);
  f32 x = F(o, 0x378) * D_00482288;
  f32 y = F(o, 0x37c) * D_00482288;
  f32 z = F(o, 0x380) * D_00482288;
  f32 mass = F(o, 0x374);
  f32 a, b, c, invMass;

  F(o, 0x29c) = mass;
  x *= x;
  y *= y;
  z *= z;
  invMass = 1.0f / mass;
  a = mass * (x + y) * D_0048228C;
  c = mass * (z + y) * D_0048228C;
  b = mass * (x + z) * D_0048228C;

  F(o, 0x2a0) = invMass;
  F(o, 0x4c0) = a;
  F(o, 0x4bc) = c;
  F(o, 0x4c4) = b;
  F(o, 0x4cc) = 1.0f / a;
  F(o, 0x4c8) = 1.0f / c;
  F(o, 0x4d0) = 1.0f / b;
  func_00276B58(o);
}
