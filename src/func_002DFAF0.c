typedef void (*DebugHandler)(void);

extern DebugHandler D_00445D08[16];
extern void func_002E0200(void);
extern void SetVTLBRefillHandler_2(s32, void (*)(void));
extern void SetVCommonHandler_2(s32, void (*)(void));

DebugHandler func_002DFAF0(s32 exception, DebugHandler handler) {
    DebugHandler *slot;
    DebugHandler previous;
    u32 index;

    index = (u32)exception - 1;
    if (index >= 13U) {
        return (DebugHandler)-1;
    }

    slot = &D_00445D08[exception];
    previous = *slot;
    *slot = handler;

    if (index < 3U) {
        SetVTLBRefillHandler_2(exception, func_002E0200);
    } else {
        SetVCommonHandler_2(exception, func_002E0200);
    }
    return previous;
}
