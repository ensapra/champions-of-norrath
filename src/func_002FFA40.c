extern void *func_00301840(void *reent, u32 bytes);
extern void *func_003021B0(void *dst, s32 value, u32 bytes);

void *func_002FFA40(void *reent, u32 count, u32 size) {
    u32 *chunk;
    u32 chunk_size;
    u32 requested = count * size;
    void *mem = func_00301840(reent, requested);

    if (mem == NULL)
        return NULL;

    chunk = (u32 *)mem - 2;
    chunk_size = chunk[1] & ~3U;
    do {
        u32 bytes = chunk_size - sizeof(u32);

        if (bytes <= 9 * sizeof(u32)) {
            u32 *p = mem;
            if (bytes >= 5 * sizeof(u32)) {
                *p++ = 0;
                *p++ = 0;
                if (bytes >= 7 * sizeof(u32)) {
                    *p++ = 0;
                    *p++ = 0;
                    if (bytes >= 9 * sizeof(u32)) {
                        *p++ = 0;
                        *p++ = 0;
                    }
                }
            }
            *p++ = 0;
            *p++ = 0;
            *p = 0;
        } else {
            func_003021B0(mem, 0, bytes);
        }
    } while (0);
    return mem;
}
