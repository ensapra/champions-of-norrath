typedef struct {
  s16 x, y;
  char pad[0x1c];
} GuiCorner;

typedef struct {
  char pad[0x60];
  GuiCorner corners[4];
} GuiQuad;

typedef struct {
  char pad[0x4d4];
  s32 offsetY;
  s32 height;
  s32 originX;
  s32 originY;
  char pad4E4[8];
  s32 bufferIndex;
  char pad4F0[0xb0];
  s32 offsetX;
  s32 unknown5A4;
  char pad5A8[4];
  s32 width;
  char pad5B0[0x24];
  s32 inset;
} GuiRect;

void func_0014E39C(GuiRect *w)
{
  u16 inset = w->inset;
  u16 originX = w->originX;
  u16 offsetX = w->offsetX;
  u16 originY = w->originY;
  u16 width = w->width;

  GuiQuad *quad = (GuiQuad *)((char *)w + (w->bufferIndex << 9) + 0x1f0);

  s32 baseX = originX + offsetX;
  s32 shiftedX = originX + inset;
  s32 baseY = originY + (u16)w->offsetY;
  s32 shiftedY = originY + inset;
  s32 bottomOffset = (u16)w->height + (u16)w->offsetY;
  s32 rightOffset = width + offsetX;

  s32 top = inset + baseY;
  s32 bottom = shiftedY + bottomOffset;
  s32 right = shiftedX + rightOffset;
  s32 left = inset + baseX;

  quad->corners[0].x = left;
  quad->corners[0].y = top;
  quad->corners[1].x = right;
  quad->corners[1].y = top;
  quad->corners[2].x = left;
  quad->corners[2].y = bottom;
  quad->corners[3].x = right;
  quad->corners[3].y = bottom;
}
