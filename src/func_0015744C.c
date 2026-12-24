#define F(p,t,o) (*(t*)((char*)(p)+(o)))
void func_0015744C(u8 *o, s32 a) {
    void *ctx = F(o, void *, 0x4C);
    s32 base = F(o, s32, 0x5D4);
    s32 x, y;
    x = F(o, s32, 0x810) + F(o, s32, 0x5A0);
    y = F(o, s32, 0x814) + F(o, s32, 0x5A4);
    x += base;
    y += base;
    ((void (*)(s32, s32, s32, void *))F(ctx, void *, 0x124))(a, x, y, o + 0x818);
}
