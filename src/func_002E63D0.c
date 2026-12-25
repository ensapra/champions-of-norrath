extern s32 SignalSema_2(s32);
extern s32 WaitSema_2(s32);

struct KeyboardEntry {
    char pad0[0x14];
    s32 slot;
    s32 id;
    s32 state;
    char pad20[0xf0];
};

struct InputDevices {
    char pad0[0x2c];
    s32 sema;
    char pad30[0x10];
    s32 count;
    char pad44[0x14];
    s32 openCount;
    char pad5c[0x2c];
    struct KeyboardEntry keyboards[4];
};

extern struct InputDevices D_008EBDD8;

s32 func_002E63D0(s32 id, s32 *out)
{
    s32 count;
    s64 n;
    struct KeyboardEntry *e;
    s32 i;

    if (D_008EBDD8.count < id || id < 0 || out == NULL)
        return 0x80000004;

    *out = -1;
    count = D_008EBDD8.count;
    i = 0;
    if (count > 0) {
        n = count;
        do {
            e = &D_008EBDD8.keyboards[i];
            if (e->id == id) {
                if (e->state == 4)
                    return 0x80000005;
                if (e->state == 6)
                    return 0x80000006;
                if (e->state == 2) {
                    WaitSema_2(D_008EBDD8.sema);
                    e->slot = i + 1;
                    e->state = 4;
                    D_008EBDD8.openCount++;
                    SignalSema_2(D_008EBDD8.sema);
                    *out = e->slot;
                    return 0;
                }
            }
            i++;
        } while (i < n);
    }
    return 0x80000002;
}
