typedef struct { s32 u0,u4,u8,uC,u10,u14,u18,u1C,u20,u24,u28,u2C,u30,u34,u38; } FixNode;
void func_001637B0(FixNode *a) {
    s32 *p;
    a->u8 += (s32)a;
    a->u10 += (s32)a;
    a->uC += (s32)a;
    if (a->u34 != 0) {
        s32 first;
        p = (s32 *)(a->u34 + (s32)a);
        first = *p;
        a->u34 = (s32)p;
        if (first != 0) {
            s32 address = *p + (s32)a;
            for (;;) {
                *p = address;
                p += 2;
                address = *p;
                if (address == 0)
                    break;
                address += (s32)a;
            }
        }
    }
    if (*(volatile s32 *)&a->u38 != 0) {
        a->u38 += (s32)a;
    }
}
