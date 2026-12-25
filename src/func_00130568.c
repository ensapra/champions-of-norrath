typedef void (*Callback)(void);

typedef struct {
    s32 fields[2];
    Callback onComplete;
    s32 data[5];
} MenuAction;

extern s32 D_010CD7E0[];
extern s32 D_010CD7E8[];
extern s32 func_001C6788[];

void func_00118140(MenuAction *, s32, Callback, Callback, Callback);
void func_00118278(s32, MenuAction *);
void func_0012FC68(s32);
void func_00130350(s32);
void func_00130448(void);
void func_0013E340(s32);
void func_0013E350(void);
void func_0013E418(void);
void func_0013E5D0(void);

void func_00130568(void)
{
    MenuAction action;
    s32 i;

    if (D_010CD7E0[0] < func_001C6788[0xAC / 4]) {
        func_00118140(&action, 1, func_0013E350, func_0013E418, func_0013E5D0);
        action.onComplete = func_00130448;
        func_0013E340(D_010CD7E0[0]);
        func_00118278(0, &action);
        return;
    }

    for (i = 0; i < func_001C6788[0xAC / 4]; i++) {
        if (D_010CD7E8[i]) {
            func_00130350(i);
            return;
        }
    }
    func_0012FC68(0);
}
