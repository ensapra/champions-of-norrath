f32 D_0047FC94;
void func_00138758(s32, s32, s32 *);
void func_00138900(void *, s32);
void func_00140678(void *, void *, s32);
void func_00160128(void *, s32, f32, s32);
void func_001637A8(void *);
void func_00163830(void *, s32, s32);
void func_00163BA0(void *);
void func_001640D0(void *);
s32 func_00165DC0(void *, void *);

s32 func_001390C8(s32 amx, s32 *params)
{
  char animName[0xA0];
  char objectName[0xA0];
  char lumpName[0xA0];
  struct
  {
    s32 address;
    s32 pad[3];
  } scratch;
  u8 *objects[512];
  u8 *object;
  s32 i;

  func_00138758(amx, params[1], &scratch.address);
  func_00138900(objectName, scratch.address);
  func_00138758(amx, params[2], &scratch.address);
  func_00138900(lumpName, scratch.address);
  func_00138758(amx, params[3], &scratch.address);
  func_00138900(animName, scratch.address);

  func_00140678(objectName, objects, 0x200);
  for (i = 0; objects[i] != NULL; i++)
  {
    object = objects[i];
    if (*(s32 *)(object + 0xC) & 0x20)
    {
      if (params[4] == -1)
      {
        func_001637A8(object + 0x120);
        func_00163830(object + 0x120, func_00165DC0(lumpName, animName), 6);
        func_00163BA0(object + 0x120);
        func_001640D0(object + 0x120);
      }
      else
      {
        func_00160128(object + 0x120, func_00165DC0(lumpName, animName), D_0047FC94, params[4]);
      }
    }
  }
  return 0;
}
