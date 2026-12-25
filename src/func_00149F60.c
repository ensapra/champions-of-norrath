typedef struct {
    char pad[0x878];
    s32 extent;
    char pad87C[8];
    s32 current;
    s32 target;
    void *active;
    s32 keepUpdating;
} Widget;

typedef void (*WidgetCallback)(Widget *);
extern u8 func_001C7738[];
void func_0014A6BC(Widget *);

void func_00149F60(Widget *w)
{
    s32 old, delta, distance, extent, next;

    void *callback = func_001C7738;
    callback = *(void **)((u8 *)callback + 0x6C);
    ((WidgetCallback)callback)(w);
    callback = w->active;
    if (callback) {
        old = *(vs32 *)&w->current;
        delta = w->target - old;
        extent = w->extent;
        distance = (delta < 0 ? -delta : delta) >> 8;

        if ((extent >> 1) < distance)
            w->current = old + (delta >> 1);
        if ((extent >> 2) < distance)
            w->current += delta >> 2;
        next = w->current + (delta >> 3);
        w->current = next;

        if (w->keepUpdating || old != next)
            func_0014A6BC(w);
        else
            w->active = NULL;
    }
}
