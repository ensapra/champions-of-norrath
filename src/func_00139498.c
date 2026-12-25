typedef void (*MenuCallback)(void);

typedef struct {
    u8 data[0xAC];
    MenuCallback callback1;
    MenuCallback callback2;
} MenuRequest;

extern s32 D_010CE57C[];
extern s32 D_010CE570[];
extern u8 func_001C5078[];
void func_00139418(void);
void func_00139470(void);
void func_0014D34C(s32, void *);
void func_001050A8(MenuRequest *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_00105190(MenuRequest *);

void func_00139498(s32 value, s32 option) {
    MenuRequest request;

    *D_010CE57C = value;
    func_0014D34C(*D_010CE570, func_001C5078 + 0x434);
    func_001050A8(&request, *D_010CE570, 0, 0, option, 10, 0, 0, 0, 0);
    request.callback1 = func_00139418;
    request.callback2 = func_00139470;
    func_00105190(&request);
}
