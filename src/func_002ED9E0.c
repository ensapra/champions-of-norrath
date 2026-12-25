extern u8 D_0047C9D0[];

s64 func_002ED9E0(s64 x) {
    if (x < 0) {
        if (x <= -0x40000000L) return 0;
        x = ~x;
    }

    return (x & 0xFFFF0000L)
        ? ((x & 0xFF000000L)
            ? D_0047C9D0[(x >> 24) & 0xFF] - 1
            : D_0047C9D0[(x >> 16) & 0xFF] + 7)
        : ((x & 0xFF00)
            ? D_0047C9D0[(x >> 8) & 0xFF] + 15
            : D_0047C9D0[x & 0xFF] + 23);
}
