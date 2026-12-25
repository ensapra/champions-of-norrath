extern u8 D_004F3F20[], D_004F3F70[], D_004F3FC0[];
void func_00180D78(void *, s32, s32, s32, s32, s32, s32, s32, s32,
                   f32, f32, f32, s32, s32, s32, void (*)(void *));

static inline s32 ResetFirst(s32 mode) {
    if (mode == 1) {
        func_00180D78(D_004F3F20, 0, 0, 0, 0, 0, 0, 0, 0,
                      0.0f, 0.0f, 0.0f, 0, 0, 2, NULL);
    }
    return mode;
}

static inline s32 ResetSecond(s32 mode) {
    if (mode == 1) {
        func_00180D78(D_004F3F70, 0, 0, 0, 0, 0, 0, 0, 0,
                      0.0f, 0.0f, 0.0f, 0, 0, 2, NULL);
    }
    return mode;
}

static inline s32 ResetThird(s32 mode) {
    if (mode == 1) {
        func_00180D78(D_004F3FC0, 0, 0, 0, 0, 0, 0, 0, 0,
                      0.0f, 0.0f, 0.0f, 0, 0, 2, NULL);
    }
    return mode;
}

void func_0013A578(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF) {
        arg0 = ResetFirst(arg0);
        arg0 = ResetSecond(arg0);
        ResetThird(arg0);
    }
}
