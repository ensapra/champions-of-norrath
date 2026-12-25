typedef void (*GuiCallback)(void);

typedef struct {
    u8 pad00[0x80];
    s32 field80;
    u8 pad84[0x24];
    GuiCallback callback;
    GuiCallback callback2;
    GuiCallback callback3;
    u8 padB4[0xC];
} GuiWindow;

extern s32 D_001BD8C0[];
extern s32 D_001BD8C4[];
extern s32 D_001C3990[];
extern s32 D_010C21F0[];
extern s32 D_010C2208[];

void func_00105078(void);
void func_0010D238(void);
void func_0010D478(void);
void func_0010D588(void);
void func_001050A8(GuiWindow *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_00105190(GuiWindow *);

void func_0010D600(void)
{
    GuiWindow background;
    GuiWindow panel;
    s32 i;

    for (i = 0; i < D_001BD8C0[0] + 1; i++) {
        s32 height = 336;
        if (D_001C3990[0] == 1)
            height = 366;
        func_001050A8(&background, D_010C21F0[i], 1, 0, 1, 5, 640, height, 0, 0);
        background.callback = func_00105078;
        func_00105190(&background);
    }

    D_001BD8C4[0] = 20;
    func_001050A8(&panel, D_010C21F0[0], 1, 2, 20, 10, 32,
                  D_001C3990[0] == 1 ? 366 : 336, 0, 0);
    panel.callback = func_0010D588;
    panel.callback2 = func_0010D238;
    panel.callback3 = func_0010D478;
    panel.field80 = 0;
    func_00105190(&panel);
    D_010C2208[0] = 1;
}
