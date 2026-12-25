extern u32 *D_010EB624[];
extern u32 *D_010EB628[];
void func_00179520(u32 *block, u32 words, s32 used);

void *func_00179048(u32 bytes)
{
    u32 *block;
    u32 *found;
    u32 words, remaining;

    if (!bytes)
        return NULL;

    words = (bytes >> 2) + ((bytes & 3) != 0);
    found = NULL;
    block = D_010EB624[0];
    while (block < D_010EB628[0]) {
        if (!(*block & 0x80000000) && (*block & 0x7FFFFFFF) >= words) {
            found = block;
            break;
        }
        block += (*block & 0x7FFFFFFF) + 1;
    }

    if (!found)
        return NULL;

    remaining = (*found & 0x7FFFFFFF) - words;
    func_00179520(found, words, 1);
    found++;
    if (remaining)
        func_00179520(found + words, remaining - 1, 0);
    return found;
}
