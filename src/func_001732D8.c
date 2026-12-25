typedef struct {
    u32 *volatile next;
} Packet;

extern s32 D_004869AC;

void func_001732D8(Packet *packet, s32 height, s32 x0, s32 y0, s32 x1, s32 y1,
                   s32 u0, s32 v0, s32 u1, s32 v1)
{
    s32 odd = y0 & 0x10;

    if (odd ? D_004869AC == 2 : D_004869AC == 3) {
        s64 *p = (s64 *)packet->next;
        p[0] = (u0 + 4) | ((v0 + 4) << 16);
        p[1] = x0 | (y0 << 16);
        p[2] = (u1 + 4) | ((v1 + 4) << 16);
        p[3] = x1 | (y1 << 16);
        packet->next = (u32 *)(p + 4);
    }

    if (!odd ? D_004869AC == 2 : D_004869AC == 3) {
        s64 *p = (s64 *)packet->next;
        s32 offset = (height >> 1) * 16;
        p[0] = (u0 + 4) | ((offset + v0) << 16);
        p[1] = x0 | (y0 << 16);
        p[2] = (u1 + 4) | ((offset + v1) << 16);
        p[3] = x1 | (y1 << 16);
        packet->next = (u32 *)(p + 4);
    }
}
