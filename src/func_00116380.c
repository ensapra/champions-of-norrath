typedef struct {
    s32 data[4];
} Value;

typedef struct {
    s32 pad[3];
    s32 fieldC;
    s32 pad10[3];
    s32 field1C;
} Event;

typedef struct {
    s64 value;
    s32 type;
    s32 pad;
} Argument;

typedef struct {
    s32 id;
    s32 pad;
    Argument args[9];
    s32 reserved[2];
} Message;

typedef struct {
    void **items;
    s32 pad[2];
    s32 count;
} Listeners;

extern char func_001B9FD8[];
extern u8 func_010C2578[];
void func_00107C00(Value *, char *);
void ovl_ntgui2_func_00108E58(Value *, char *, Value *, s32, s32);
s32 func_0014CBF4(void *, Message *, s32);

#define listeners ((Listeners *)(func_010C2578 + 0x5D0))

void func_00116380(void *self, Event *event)
{
    Message msg;
    Value first, temp1;
    Value second, temp2;
    Argument *arg;
    s32 i;

    func_00107C00(&temp1, func_001B9FD8 + 0x1768);
    ovl_ntgui2_func_00108E58(&first, func_001B9FD8 + 0x1768, &temp1,
                              event->field1C, event->fieldC);

    msg.id = 200;
    arg = &msg.args[0];
    arg->value = (s32)&first;
    for (i = 0; i < listeners->count; i++) {
        func_0014CBF4(listeners->items[i], &msg, 1);
    }

    func_00107C00(&temp2, func_001B9FD8 + 0x1768);
    ovl_ntgui2_func_00108E58(&second, func_001B9FD8 + 0x1768, &temp2,
                              event->field1C, event->fieldC);

    msg.id = 101;
    arg->value = (s32)&second;
    msg.args[0].type = 96;
    msg.args[1].value = (s32)&second;
    func_0014CBF4(*(void **)(func_010C2578 + 0x5EC), &msg, 2);
}
