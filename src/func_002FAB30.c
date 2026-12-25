s32 func_002FF8C0(void);

typedef struct {
    s32 cfa;
    void *eh_ptr;
    s64 cfa_offset;
    s64 args_size;
    s64 reserved;
    s64 reg_or_offset[123];
    u16 cfa_reg;
    u16 retaddr_column;
    s8 saved[123];
} FrameState;

s32 func_002FAB30(s32 reg, FrameState *frame) {
    if (frame->saved[reg] == 2) {
        do {
            reg = frame->reg_or_offset[reg];
        } while (frame->saved[reg] == 2);
    }
    if (frame->saved[reg] == 1)
        return frame->cfa + frame->reg_or_offset[reg];
    return func_002FF8C0();
}
