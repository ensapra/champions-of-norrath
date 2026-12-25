typedef void (*GuiCallback)(void);

typedef struct {
    s32 unk0;
    s32 unk4;
    GuiCallback callback;
    u8 unkC[0x14];
} GuiEvent;

extern void *D_010CE3F8[];
extern void *D_010CE3FC[];
extern s32 func_001C6788[];

void func_0011E420(s32, s32);
void func_0011CEF0(void *, s32, s32);
void *func_00141300(void *, s32, s32, s32, s32, s32, s32, s32);
void func_0010BA78(void);
void func_00118140(GuiEvent *, s32, GuiCallback, GuiCallback, GuiCallback);
void func_00118160(GuiEvent *);
void func_001379A8(void);
void func_0013EED0(void);
void func_0013EEF8(void);
void func_0013F0F0(void);
void func_00139550(s32, s32);
s32 func_0011BA18(s32);
void func_0010C7E8(s32, s32, s32, s32);
void func_001411F8(void);

void func_00137AC0(s32 selection)
{
    GuiEvent event;

    func_0011E420(0, 0);
    func_0011CEF0(D_010CE3F8[0], selection, 21);

    switch (selection) {
    case 0 ... 6:
        D_010CE3FC[0] = func_00141300(D_010CE3F8[0], 0, 130, 58, 400, 8, 0, 0);
        switch (func_001C6788[0x7C / 4]) {
        case 2:
            func_0010BA78();
            break;
        case 1:
        case 3:
            func_00118140(&event, 1, func_0013EED0, func_0013EEF8, func_0013F0F0);
            event.callback = func_001379A8;
            func_00118160(&event);
            break;
        }
        func_00139550(0, 20);
        func_0010C7E8(0, func_0011BA18(2), 0, 0);
        break;
    case 7 ... 13:
        func_001411F8();
        func_00139550(255, 20);
        break;
    }
}
