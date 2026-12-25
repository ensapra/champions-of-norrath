typedef struct Nd { s32 _0; s32 _4; s32 time; struct Nd *prev; struct Nd *next; struct Nd *child; s32 _18; u16 flags; u16 _1E; s32 _20; s32 _24; } Nd;
extern Nd *D_0048690C; extern Nd *D_00486910;
Nd *func_00161450(void) {
  Nd *cur, *p, *c;
  while (D_00486910->child && (D_00486910->child->flags & 0x4800)) {
    cur = D_00486910;
    if (cur->next) {
      if (cur->prev) cur->prev->next = cur->next;
      else D_00486910 = cur->next;
      cur->next->prev = cur->prev;
      cur->prev = D_0048690C;
      D_0048690C->next = cur;
      D_0048690C = cur;
      cur->next = 0;
    }
  }
  p = D_00486910;
  D_00486910 = p->next;
  c = p->child;
  p->next->prev = 0;
  if (c) c->_4 = 0;
  p->prev = D_0048690C;
  D_0048690C->next = p;
  D_0048690C = p;
  p->time = 1000000;
  p->next = 0;
  p->_20 = 0;
  p->_24 = 0;
  p->child = 0;
  return p;
}
