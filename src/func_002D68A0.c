s32 func_002D68A0(u64 bits) {
    s64 exponent;
    u64 mantissa = bits;

    exponent = (mantissa << 1) >> 53;
    exponent -= 1023 + 52;
    if (exponent < -53) {
        return 0;
    }
    if (exponent >= 13) {
        return 9999;
    }
    mantissa = (mantissa << 12) >> 12;
    mantissa |= 1ULL << 52;
    if (exponent < 0) {
        exponent = -exponent;
        mantissa >>= (s32)(exponent - 2);
        if ((mantissa & 3) == 3) {
            mantissa = (mantissa >> 2) + 1;
        } else {
            mantissa >>= 2;
        }
    } else {
        mantissa <<= (s32)exponent;
    }
    return (s32)mantissa;
}
