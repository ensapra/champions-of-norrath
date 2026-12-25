void SleepThread_2(void);
s32 func_002D8738(s32);
void func_002D8790(s32);

void func_002D8958(s32 qd) {
    s32 sd;

    while (1) {
        while ((sd = func_002D8738(qd)) != 0) {
            func_002D8790(sd);
        }
        SleepThread_2();
    }
}
