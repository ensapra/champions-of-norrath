typedef struct {
    s32 chcr;
    u32 pad04[3];
    u32 madr;
    u32 pad14[3];
    u32 qwc;
} DmaChannel;

u32 func_0018F678(void *buffer);
void func_0018F580(DmaChannel *channel);

void func_0018FC28(DmaChannel *channel, void *buffer, u32 count) {
    u32 address = func_0018F678(buffer);

    func_0018F580(channel);
    if (channel->madr != 0xFFFFFFFF) {
        channel->madr = address;
    }
    channel->qwc = count;
    channel->chcr = (((channel->chcr & ~0xC) | 8) & ~1) | 0x100;
}
