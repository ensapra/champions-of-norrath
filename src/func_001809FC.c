typedef struct {
    u8 pad[0xC0];
    s32 red, green, blue, alpha;
    u8 padD0[0x564 - 0xD0];
    void *packet;
} GuiState;

extern GuiState *D_00480430;
typedef unsigned int Q __attribute__((mode(TI)));
extern u8 jtbl_004C006C[];

s32 func_00180CF4(void);
void func_001916D0(void *, s32);
void func_001917D8(void *, s32);
void func_00191860(void *, Q);
void func_00191878(void *);
void func_001919C8(void *, s32, u64);
void func_001A2850(void *, s32);
void ovl_ntgui2_func_00191830(void *);

s32 func_001809FC(s32 left, s32 unused, s32 right, s32 y)
{
    if (func_00180CF4() < 6) {
        func_001A2850(jtbl_004C006C + 0xD5DC, 0);
        return -1;
    }

    func_001916D0(D_00480430->packet, 0);
    func_001917D8(D_00480430->packet, 0);
    func_00191860(D_00480430->packet, *(Q *)(jtbl_004C006C + 0xD4E4));
    func_001919C8(D_00480430->packet, 0, 0x46);

    u64 color = D_00480430->red | ((u64)D_00480430->green << 8) |
                ((u64)D_00480430->blue << 16) | ((u64)D_00480430->alpha << 24);
    func_001919C8(D_00480430->packet, 1, color);
    func_001919C8(D_00480430->packet, 5,
                  ((left << 4) + 0x6C00) | ((s64)(((y - 1) << 4) + 0x7200) << 16));
    func_001919C8(D_00480430->packet, 5,
                  ((right << 4) + 0x6C00) | ((s64)((y << 4) + 0x7200) << 16));
    func_00191878(D_00480430->packet);
    ovl_ntgui2_func_00191830(D_00480430->packet);
    return 0;
}
