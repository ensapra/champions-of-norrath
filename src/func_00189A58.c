s32 func_0018E9C0(void *packet, s16 base, s16 pitch, s16 format,
                  s16 x, s16 y, s16 width, s16 height);
void FlushCache(s32 mode);
s32 func_0018ECE8(void *packet, void *data);
s32 func_0018E538(s32 mode, s32 timeout);

void func_00189A58(int format, int base, int pitch, int width, int height, u8 *src)
{
    int stride, row, rows;
    u64 packet[12];

    static void *const jtbl_004CE2F0[0x3B] = {
        [0x00] = &&pixels32,
        [0x01] = &&pixels24,
        [0x02] = &&pixels16,
        [0x03 ... 0x09] = &&unsupported,
        [0x0A] = &&pixels16,
        [0x0B ... 0x12] = &&unsupported,
        [0x13] = &&pixels8,
        [0x14] = &&pixels4,
        [0x15 ... 0x1A] = &&unsupported,
        [0x1B] = &&pixels8,
        [0x1C ... 0x23] = &&unsupported,
        [0x24] = &&pixels4,
        [0x25 ... 0x2B] = &&unsupported,
        [0x2C] = &&pixels4,
        [0x2D ... 0x2F] = &&unsupported,
        [0x30] = &&pixels32,
        [0x31] = &&pixels24,
        [0x32] = &&pixels16,
        [0x33 ... 0x39] = &&unsupported,
        [0x3A] = &&pixels16
    };

    if ((u32)format >= ARRAY_COUNT(jtbl_004CE2F0))
        return;
    goto *jtbl_004CE2F0[format];

pixels32:
    stride = width * 4;
    goto upload;
pixels24:
    stride = width * 3;
    goto upload;
pixels16:
    stride = width * 2;
    goto upload;
pixels8:
    stride = width;
    goto upload;
pixels4:
    stride = width / 2;

upload:
    rows = 0x7ffc0 / stride;
    for (row = 0; row < height;) {
        u8 *data = src + stride * row;
        if (height < row + rows)
            rows = height - row;
        func_0018E9C0(packet, (s16)base, (s16)pitch, (s16)format, 0,
                      (s16)row, (s16)width, (s16)rows);
        FlushCache(0);
        func_0018ECE8(packet, data);
        func_0018E538(0, 0);
        row += rows;
    }
unsupported:
    return;
}
