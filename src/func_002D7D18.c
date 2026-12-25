typedef struct {
    u8 reserved[0x10];
    u32 flags;
    s32 field14;
    s32 field18;
    s32 field1C;
    u32 data[4];
} Message;

s32 func_002D76D0(u32, Message *, s32, u32, u32, u32);
Message *func_002D7B98(void *, u32);
Message *func_002D7BC8(void *, u32);
void func_002D7CD8(Message *);
s32 func_002DF3E8(s32, void (*)(Message *), Message *);

void func_002D7D18(Message *source, void *buffer) {
    u32 flags = source->flags;
    Message *message;
    s32 field14, field1C;

    if (flags & 4) {
        message = func_002D7BC8(buffer, flags >> 16);
    } else {
        message = func_002D7B98(buffer, flags);
    }

    field14 = source->field14;
    field1C = source->field1C;
    message->field14 = field14;
    message->field1C = field1C;
    message->data[0] = 0x8000000C;
    message->data[1] = source->data[0];
    message->data[2] = source->data[1];
    message->data[3] = source->data[2];

    if (func_002D76D0(0x80000008, message, 0x40,
                      source->data[0], source->data[1], source->data[2]) == 0) {
        func_002DF3E8(0x800, func_002D7CD8, message);
    }
}
