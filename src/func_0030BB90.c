typedef struct Big {
    s32 pad0;
    s32 k;
    s32 maxwds;
    s32 sign;
    s32 wds;
    u32 x[1];
} Big;

Big *func_0030B3F8(s32, s32);
void func_0030B4A0(s32, Big *);

Big *func_0030BB90(s32 ctx, Big *b, s32 bits) {
    s32 i, k, needed, wholeWords;
    u32 *src, *dst, *end, carry;
    Big *result;

    wholeWords = bits >> 5;
    k = b->k;
    i = b->maxwds;
    needed = wholeWords + b->wds + 1;
    for (; i < needed; i <<= 1)
        k++;
    result = func_0030B3F8(ctx, k);

    dst = result->x;
    for (i = 0; i < wholeWords; i++)
        *dst++ = 0;

    src = b->x;
    end = src + b->wds;
    bits &= 0x1f;
    if (bits) {
        k = 32 - bits;
        carry = 0;
        do {
            *dst++ = (*src << bits) | carry;
            carry = *src++ >> k;
        } while (src < end);
        if ((*dst = carry) != 0)
            needed++;
    } else {
        do {
            *dst++ = *src++;
        } while (src < end);
    }

    result->wds = needed - 1;
    func_0030B4A0(ctx, b);
    return result;
}
