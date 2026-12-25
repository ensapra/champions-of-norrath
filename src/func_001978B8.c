typedef struct {
    u8 unk0[0xE4];
    s32 (*unkE4)(s32);
    s32 (*unkE8)(void);
} Funcs197;

typedef struct {
    u8 unk0[0x230];
    s32 unk230;
    s32 unk234;
} State197;

Funcs197 *D_00480488;
extern u8 func_010F6368[];
void func_00197BC4(void);

void func_001978B8(s32 arg0, s32 arg1) {
    State197 *state = (State197 *)(func_010F6368 + 0x138);

    void *D_006E93D0 = D_00480488;

    D_006E93D0 = *(void **)((u8 *)D_006E93D0 + 0xE8);
    state->unk230 = ((s32 (*)(void))D_006E93D0)();
    state->unk234 = D_00480488->unkE4(arg1);
    func_00197BC4();
}
