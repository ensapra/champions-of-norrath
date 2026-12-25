s32 func_00171A70(void);
void func_00174BD8(s32);
void func_00174D98(void);
void func_00174DA8(s32);
void func_00174FC0(void);
void func_00174FD0(s32);
void func_00175168(void);
void func_001752F0(void);

s32 func_001754C8(s32 first, s32 second, s32 flags)
{
    s32 useSecond = flags & 1;
    s32 selected;
    s32 state;
    s32 isZero;

    if (useSecond) {
        func_00174BD8(second);
        selected = second;
    } else {
        func_00174BD8(first);
        selected = first;
    }

    func_001752F0();
    func_00174D98();
    func_00175168();
    func_00174FC0();

    state = func_00171A70();
    isZero = (state == 0);
    if ((useSecond & isZero) ||
        (state = func_00171A70(), !useSecond && (state & 1))) {
        func_00174DA8(first);
        func_00174FD0(first);
    } else {
        func_00174DA8(second);
        func_00174FD0(second);
    }
    return selected;
}
