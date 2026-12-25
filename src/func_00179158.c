#define SIZE_MASK 0x7FFFFFFF

extern s32 *D_010EB624[];
extern s32 *D_010EB628[];
void func_00179520(s32 *block, s32 size, s32 used);

void func_00179158(s32 *data)
{
    s32 *block = D_010EB624[0];
    s32 *header = data - 1;
    s32 *following;
    s32 flags, size, next;

    if (block != header) {
        flags = *block;
        size = flags & SIZE_MASK;
        while (block + size + 1 != header) {
            block += size + 1;
            if (block > D_010EB628[0])
                return;
            flags = *block;
            size = flags & SIZE_MASK;
        }

        if (flags >= 0) {
            size += (*header & SIZE_MASK) + 1;
        } else {
            block = header;
            size = *block & SIZE_MASK;
        }
    } else {
        size = *block & SIZE_MASK;
    }

    func_00179520(block, size, 0);
    size = *header & SIZE_MASK;
    following = header + size;
    next = following[1];
    if (next >= 0)
        func_00179520(block, (*block & SIZE_MASK) + (next & SIZE_MASK) + 1, 0);
}
