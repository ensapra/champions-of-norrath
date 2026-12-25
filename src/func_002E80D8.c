typedef struct { union { s32 value; u8 bytes[4]; } id; u16 code; u16 p0; u16 x; u16 y; u16 f; u16 pad; } Ent;
typedef struct { u16 pad; u16 used; Ent events[10]; } Queue;
typedef struct { u8 pad[0x24]; Queue queue; u8 pad2[0x18]; u8 bits[0x20]; union { s32 count; u8 bytes[4]; } previous; u8 codes[256]; } A;
typedef struct { union { s32 value; u8 bytes[4]; } id; u8 p0[6]; u8 x; u8 y; u8 p1[4]; s16 len; u8 p2[2]; u8 keys[256]; } B;
static inline s32 has_key(u8 code, u8 *keys, s32 len) {
  s32 j;
  for (j = 0; j < len; j++) {
    if (code == keys[j]) return 1;
  }
  return 0;
}

static inline s32 queue_event(Queue *h, u16 slot, B *b, u8 code, u16 type) {
  if (h->used >= 10) return 0x8000000D;
  h->events[slot].id.value = b->id.value;
  h->events[slot].code = code;
  h->events[slot].x = b->x;
  h->events[slot].y = b->y;
  h->events[slot].f = type;
  h->used++;
  return 0;
}

s32 func_002E80D8(A *a, B *b) {
  s32 ret = 0;
  s32 i;
  s32 len = b->len;
  u8 *keys = b->keys;
  for (i = 0; i < a->previous.count; i++) {
    u8 code = a->codes[i];
    if (!has_key(code, keys, len)) {
      Queue *h = &a->queue;
      u8 mask = 1 << (code & 7);
      u16 slot = h->used;
      a->bits[code >> 3] &= ~mask;
      ret = queue_event(h, slot, b, code, 2);
    }
  }
  return ret;
}
