extern u8 func_001D1C80[];
extern u8 func_001E23F8[];
extern u8 jtbl_004C006C[];
s32 func_001A2850(void *);
void func_0019738C(void *);
void func_00182918(void);
void func_0019B704(void);
typedef struct { u8 b[0xE90]; } SE90;
typedef struct {
    u8 pad0[0x404];
    s32 active;
    u8 pad408[0x470 - 0x408];
    SE90 items[6];
    s32 selected;
    u8 pad5BD4[0x5C58 - 0x5BD4];
    s32 value;
    s32 field5C5C;
    s32 field5C60;
} MenuState;

void func_00184980(void) {
    MenuState *p = (MenuState *)(func_001D1C80 + 0x6C0);
    SE90 *items;
    s32 idx;
    s32 stride;
    func_001A2850(jtbl_004C006C + 0xD9B4);
    stride = sizeof(SE90);
    idx = p->selected;
    items = p->items;
    func_0019738C((u8 *)items + stride * idx);
    p->active = 1;
    p->value = func_001E23F8[0x48];
    p->field5C5C = 0;
    p->field5C60 = 0;
    func_00182918();
    func_0019B704();
}
