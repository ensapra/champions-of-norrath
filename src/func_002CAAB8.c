typedef struct {
    u8 len;
    u8 pos;
    u8 pad;
    u8 text[256];
} TextBuffer;

extern TextBuffer D_008D88B8;
extern u8 D_0047E1F0[];
extern s32 D_00486DAC, D_00486DB0;

void func_00134F68(s32, void *, s32);
void *func_003020AC(void *, const void *, u32);

void func_002CAAB8(void)
{
    s32 i, hasText;
    u8 *p = (u8 *)&D_008D88B8 + D_008D88B8.pos;

    func_003020AC(p + 3, p + 4, D_008D88B8.len - D_008D88B8.pos);
    D_008D88B8.pos = 0xff;
    D_008D88B8.len = (u8)(D_008D88B8.len - 1);

    hasText = 0;
    i = 0;
    while (i < D_008D88B8.len) {
        u8 c = D_008D88B8.text[i++];
        if (((D_0047E1F0 + 1)[c] & 8) == 0)
            hasText = 1;
    }

    if (hasText) {
        func_00134F68(D_00486DB0, &D_008D88B8, D_008D88B8.len + 5);
        D_00486DAC = 1;
    } else {
        D_008D88B8.len = 1;
        D_008D88B8.text[0] = 0x20;
        D_008D88B8.pos = 0;
        D_008D88B8.text[1] = 0;
    }
}
