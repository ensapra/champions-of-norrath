typedef union {
    u64 value;
    struct {
        u64 nloop : 15;
        u64 reserved : 49;
    } fields;
} GifTag;

typedef struct {
    s32 count;
    u8 pad04[8];
    s32 length;
    u64 tag;
    u8 pad18[0x68];
    u64 dither;
    u8 pad88[0x18];
    union {
        u64 value;
        s32 words[2];
    } matrix;
    union {
        u64 value;
        s32 words[2];
    } reg;
} DrawPacket;

typedef struct {
    s32 packetAddr;
    u8 pad04[0x24];
} DrawEntry;

extern DrawEntry D_010EA1E0[];

#define PACKET(entry) ((DrawPacket *)(entry)->packetAddr)

void func_00175430(s32 index, const u64 *matrix)
{
    DrawEntry *entry = &D_010EA1E0[index];

    PACKET(entry)->length++;
    PACKET(entry)->count++;
    DrawPacket *packet = PACKET(entry);
    GifTag tag;
    tag.value = packet->tag;
    packet->reg.value = 0x44;
    DrawPacket *dest = PACKET(entry);
    tag.fields.nloop = (s32)tag.fields.nloop + 1;
    packet->tag = tag.value;
    dest->matrix.value = *matrix;
    PACKET(entry)->dither |= 1;
}
