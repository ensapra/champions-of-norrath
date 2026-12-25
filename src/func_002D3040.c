typedef struct {
    s32 control;
    s32 pad04[3];
    u32 address;
    s32 pad14[3];
    s32 quadwordCount;
} DmaChannel;

s32 func_002D2C48(s32 address);
void func_002D2B50(void *channel);

void func_002D3040(DmaChannel *channel, s32 source, s32 quadwordCount) {
    s32 address = func_002D2C48(source);

    func_002D2B50(channel);
    if (channel->address != 0xFFFFFFFF) {
        channel->address = address;
    }
    channel->quadwordCount = quadwordCount;
    channel->control = (channel->control & ~0xC) | 0x101;
}
