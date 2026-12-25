typedef union 
{
  u64 q;
  s32 w[2];
} U;
typedef struct 
{
  char p[0x4EC];
  s32 idx;
} G;
extern char func_001C8098[];
void func_00171AE0(void *);
s32 func_00172108(void);
static inline u32 back_buffer_offset(G *g)
{
  return (g->idx ^ 1) * 0x210;
}

static inline U *get_field(G *g, u32 offset)
{
  return (U *)((char *)g + offset);
}

void func_0015C348(G *g)
{
  u64 v, word;
  U *p;
  s32 index;
  void *callback = func_001C8098;
  callback = *(void **)((char *)callback + 0xD68);
  ((void (*)(void))callback)();
  v = ((u64) (3u * (((u32) func_00172108()) & 1u))) << 43;
  p = get_field(g, back_buffer_offset(g) + 0x930);
  p->q = (p->q & 0xFFFFC000FFFFFFFFULL) | v;
  index = g->idx;
  index ^= 1;
  p = get_field(g, index * 0x210 + 0x9B0);
  word = p->q & 0xFFFFC000FFFFFFFFULL;
  word |= v;
  p->q = word;
  index = g->idx;
  index ^= 1;
  p = get_field(g, index * 0x210 + 0xA30);
  word = p->q & 0xFFFFC000FFFFFFFFULL;
  word |= v;
  p->q = word;
  index = g->idx;
  index ^= 1;
  p = get_field(g, index * 0x210 + 0xAB0);
  word = p->q & 0xFFFFC000FFFFFFFFULL;
  word |= v;
  p->q = word;
  index = g->idx;
  index ^= 1;
  func_00171AE0(((char *) g) + (index * 0x210 + 0x910));
}
