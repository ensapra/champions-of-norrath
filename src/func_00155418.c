void func_0014BA50(s32, s32, s32, s32, s32 *, s32 *, s32 *, s32 *);

#define F(o, off) (*(s32 *)((u8 *)(o) + (off)))

void func_00155418(void *arg0) {
    s32 originY, originX, x, y, insetY, insetX;
    s32 left, top;

    originX = F(arg0, 0x810);
    y = F(arg0, 0x5D4);
    originY = F(arg0, 0x814);
    x = y + F(arg0, 0x5A0);
    y = y + F(arg0, 0x5A4);
    insetX = F(arg0, 0x878);
    insetY = F(arg0, 0x87C);
    left = originX + F(arg0, 0x880) + x;
    top = originY + F(arg0, 0x888) + y;
    top += insetY;

    F(arg0, 0x830) = left + insetX;
    F(arg0, 0x834) = top;
    F(arg0, 0x838) = originX + F(arg0, 0x5AC) + x - insetX - F(arg0, 0x884);
    F(arg0, 0x83C) = originY + F(arg0, 0x5B0) + y - insetY - F(arg0, 0x88C);
    func_0014BA50(F(arg0, 0x818), F(arg0, 0x81C), F(arg0, 0x820), F(arg0, 0x824),
                  &F(arg0, 0x830), &F(arg0, 0x834), &F(arg0, 0x838), &F(arg0, 0x83C));
    if (F(arg0, 0x838) <= F(arg0, 0x830)) {
        F(arg0, 0x858) = 0;
        return;
    }
    if (F(arg0, 0x83C) <= F(arg0, 0x834)) {
        F(arg0, 0x858) = 0;
        return;
    }
    F(arg0, 0x858) = 1;
}
