typedef struct {
    s32 unk0;
    s32 count;
    s32 id;
    s32 unkC;
} Hdr;

typedef struct {
    char pad[0x44];
    s32 unk44;
    char pad48[8];
    s32 unk50;
} Obj;

extern char func_001CE218[];
s32 func_00176840(Obj *, s32, s32);
void func_00176710(u32 **, Hdr **, s32, s32);

u32 *func_001768A8(Obj *obj, u32 **out, u32 **in, s32 arg3, s32 arg4, s32 arg5)
{
    Hdr *header = (Hdr *)*in;
    s32 remaining = header->count;
    s32 id = header->id;
    s32 flag = header->unkC;
    u32 *dma = *out;
    Hdr *item = (Hdr *)((char *)header + 0x30);
    s32 addr;

    if (arg5 && flag) {
        addr = func_00176840(obj, arg5, id);
        if (addr) {
            u32 *start = dma;
            u32 *a = start + 4;
            u32 *b = start + 8;

            start[0] = 0x10000000;
            start[3] = 0x11000000;
            start[1] = 0;
            start[2] = 0;

            a[0] = 0x30000001;
            a[1] = (u32)(func_001CE218 + 0x20B8) & 0x7FFFFFFF;
            a[2] = 0;
            a[3] = 0x50000001;

            b[0] = 0x30000001;
            b[1] = addr & 0x7FFFFFFF;
            b[2] = 0;
            b[3] = 0x50000001;
            dma = start + 12;
        }
    }

    obj->unk50 += remaining;
    if (remaining > 0) {
        do {
            --remaining;
            obj->unk44 += item->unkC;
            func_00176710(&dma, &item, arg3, 0);
        } while (remaining);
    }

    *out = dma;
    *in = (u32 *)item;
    return dma;
}
