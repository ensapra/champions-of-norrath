typedef struct TimerAlarm {
    struct TimerAlarm *next;
    volatile s32 counterId;
} TimerAlarm;

extern TimerAlarm *D_008E4540;
s32 func_002DD640(void);
s32 func_002DD698(void);
s32 func_002DE9A8(s32 counterId);

s32 func_002DF4D8(u32 alarmId) {
    TimerAlarm *alarm = (TimerAlarm *)((alarmId >> 8) << 4);
    s32 interruptsEnabled = func_002DD640();
    TimerAlarm *head;

    if ((s32)alarmId < 0 || ((alarmId ^ alarm->counterId) & 0xFF)) {
        if (interruptsEnabled) {
            func_002DD698();
        }
        return 0x80008002;
    }

    func_002DE9A8(alarm->counterId);
    head = D_008E4540;
    D_008E4540 = alarm;
    alarm->next = head;
    alarm->counterId = 0;

    if (interruptsEnabled) {
        func_002DD698();
    }
    return 0;
}
