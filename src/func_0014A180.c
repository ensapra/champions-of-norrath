typedef struct 
{
  u8 pad[0x870];
  u32 *p870;
  u32 f874;
  s32 f878;
  u8 pad2[0x10];
  s32 f88C;
  s32 f890;
} O;
u32 *func_0011B9A8(u32);
void func_0011B9E0(void *);
u32 func_0016FA70(u32);
void func_0014A180(O *o, u32 *src, u32 n, u32 cnt)
{
  u32 i;
  u32 j;
  u32 k;
  u32 *nw;
  u32 *old;
  u32 cap = o->f878;
  if (!(cnt < cap))
  {
    cnt = cap;
  }
  nw = func_0011B9A8(((((cap + n) * 4) + 15) / 16) * 16);
  if (nw)
  {
    old = o->p870;
    i = 0;
    if (cnt)
    {
      do
      {
        nw[i] = old[i];
        i++;
      }
      while (i < cnt);
    }
    j = i;
    k = 0;
    if (n)
    {
      do
      {
        nw[j] = func_0016FA70(src[k]);
        k++;
        j++;
      }
      while (k < n);
    }
    if (((s32) i) < o->f878)
    {
      u32 *d = nw - (-j);
      u32 *s = old - (-i);
      i = o->f878 - i;
      do
      {
        *(d++) = *(s++);
      }
      while (--i);
    }
    if (old)
    {
      func_0011B9E0(old);
    }
    {
      volatile O *state = o;
      s32 count = o->f878 + n;
      state->f890 = 1;
      state->p870 = nw;
      state->f874 = count;
      state->f878 = count;
      state->f88C = 1;
    }
  }
}
