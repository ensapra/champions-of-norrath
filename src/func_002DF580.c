typedef struct TimerAlarm {
    struct TimerAlarm *next;
    volatile s32 counterId;
} TimerAlarm;

extern TimerAlarm *D_008E4540;
s32 func_002DE908(s32 counterId);

s32 func_002DF580(u32 alarmId) {
    TimerAlarm *alarm = (TimerAlarm *)((alarmId >> 8) << 4);
    s32 result;

    if ((s32)alarmId < 0 || ((alarmId ^ alarm->counterId) & 0xFF)) {
        return 0x80008002;
    }

    result = func_002DE908(alarm->counterId);
    if (result == 0) {
        TimerAlarm *head = D_008E4540;
        D_008E4540 = alarm;
        alarm->next = head;
        alarm->counterId = 0;
    }
    return result;
}
