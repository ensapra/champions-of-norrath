typedef struct TimerAlarm {
    struct TimerAlarm *next;
    volatile s32 id;
    s32 callback;
    s32 data;
} TimerAlarm;

extern TimerAlarm *D_008E4540;
s32 func_002DD640(void);  /* DIntr */
void func_002DD698(void); /* EIntr */
s32 func_002DE8C0(void);  /* AllocTimerCounter */
void func_002DEB58(s32 id); /* StartTimerCounter */
void func_002DEFE0(s32 id, s32 delay, void (*handler)(), TimerAlarm *alarm);
void func_002DF258();

static inline TimerAlarm *alloc_alarm(void) {
    TimerAlarm *alarm = D_008E4540;
    if (alarm != NULL) {
        D_008E4540 = alarm->next;
    }
    return alarm;
}

s32 func_002DF2B8(s32 delay, s32 callback, s32 data) {
    TimerAlarm *alarm;
    s32 id, interruptsEnabled;

    if (callback == 0) {
        return 0x80000016;
    }

    interruptsEnabled = func_002DD640();
    alarm = alloc_alarm();
    if (alarm == NULL) {
        if (interruptsEnabled) {
            func_002DD698();
        }
        return 0x80008005;
    }

    id = func_002DE8C0();
    if (id < 0) {
        alarm->next = D_008E4540;
        D_008E4540 = alarm;
        alarm->id = 0;
        if (interruptsEnabled) {
            func_002DD698();
        }
        return id;
    }

    alarm->callback = callback;
    alarm->data = data;
    alarm->id = id;
    func_002DEFE0(id, delay, func_002DF258, alarm);
    func_002DEB58(id);
    if (interruptsEnabled) {
        func_002DD698();
    }
    return ((u32)alarm << 4) | (id & 0xFE) | 1;
}
