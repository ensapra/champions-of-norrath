typedef struct {
    u32 reserved[2];
    u32 id;
    u32 flags;
    s64 started;
    s64 elapsed;
} Timer;

extern u8 D_00440AC4[];
extern s64 func_002DE780(void);
extern s32 func_002DE4A8(Timer *);
extern s32 func_002DE290(s64);

s32 func_002DEBA8(u32 handle) {
    Timer *timer = (Timer *)((handle >> 10) << 6);
    volatile u32 *base;
    s64 now;
    u32 flags;

    if ((s32)handle < 0 || (handle & 0x3FF) != timer->id) {
        return 0x80008002;
    }
    base = (volatile u32 *)(D_00440AC4 + 0x4EE4);
    if (base[7] == handle) {
        return 0x80000010;
    }
    if (!(timer->flags & 1)) {
        return 0;
    }

    now = func_002DE780();
    timer->elapsed += now - timer->started;
    flags = timer->flags;
    timer->flags = flags & 0xFFFFFFFEu;
    if (flags & 2) {
        func_002DE4A8(timer);
        func_002DE290(now);
    }
    return 1;
}
