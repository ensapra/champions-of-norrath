extern s32 SignalSema_2(s32);
extern s32 WaitSema_2(s32);
struct MouseEntry
{
  char x[0x14];
  s32 slot;
  s32 id;
  s32 state;
  char y[0x48];
};

struct G2
{
  char x[0x2c];
  s32 sema;
  char y[0x14];
  s32 count;
  char z[0x14];
  s32 updates;
  char pad[0x468];
  struct MouseEntry entries[4];
};
extern struct G2 D_008EBDD8;
s32 func_002E6A50(s32 id, s32 *out)
{
  s32 count;
  s64 n;
  struct MouseEntry *e;
  s32 i;
  *out = -1;
  if ((D_008EBDD8.count < id) || (id < 0))
  {
    return 0x80000004;
  }
  count = D_008EBDD8.count;
  if (count > 0)
  {
    n = count;
    i = 0;
    do
    {
      e = &D_008EBDD8.entries[i];
      if (e->id == id)
      {
        s32 state = e->state;
        if (state == 4)
        {
          return 0x80000005;
        }
        if (state == 6)
        {
          return 0x80000006;
        }
        if (state == 2)
        {
          struct G2 *g = &D_008EBDD8;
          WaitSema_2(g->sema);
          e->slot = i + 1;
          e->state = 4;
          g->updates++;
          SignalSema_2(g->sema);
          *out = e->slot;
          return 0;
        }
      }
      i++;
    } while (i < n);
  }
  return 0x80000002;
}
