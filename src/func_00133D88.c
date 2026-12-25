extern u8 jtbl_004C006C[];
extern void *func_010CD968[];
extern u8 func_001B9FD8[];
extern u8 func_001C5078[];

s32 func_001169E8(void);
void func_0010B378(void *, void *);
void func_0014D49C(void *, s32);

void func_00133D88(void *menu, s64 selection)
{
    s32 index = (s32)selection;

    if (func_001169E8() == 2) {
        func_0010B378(func_010CD968[0x208 / 4 + index], jtbl_004C006C + 0xACC4);
        s32 *pending = (s32 *)(func_001B9FD8 + 0x16E8);
        if (*pending && !*(s32 *)(func_001C5078 + 0x2BC)) {
            func_0014D49C(menu, 0);
            *pending = 0;
        }
        *(s32 *)(func_001C5078 + 0x2BC) = 0;
    }
}
