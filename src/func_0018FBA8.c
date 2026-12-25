typedef struct {
    struct {
        u32 dir : 1;
        u32 : 1;
        u32 mod : 2;
        u32 asp : 2;
        u32 tte : 1;
        u32 tie : 1;
        u32 str : 1;
        u32 : 7;
        u32 tag : 16;
    } chcr;
    u32 pad04[3];
    u32 madr;
    u32 pad14[3];
    u32 qwc;
} DmaChannel;

u32 func_0018F678(void *buffer);
void func_0018F580(DmaChannel *channel);

void func_0018FBA8(DmaChannel *channel, void *buffer, u32 count) {
    u32 address = func_0018F678(buffer);

    func_0018F580(channel);
    if (channel->madr != 0xFFFFFFFF) {
        channel->madr = address;
    }
    channel->qwc = count;
    channel->chcr.mod = 0;
    channel->chcr.dir = 0;
    channel->chcr.str = 1;
}
