extern s8 D_008D5B58[], D_00437053[];

s32 func_00280810(s32 index, s32 delta)
{
    if (delta == 0) {
        D_008D5B58[index] = -1;
    } else if (delta > 0 && D_008D5B58[index] < D_00437053[index * 636] - 2) {
        D_008D5B58[index] += delta;
        return 1;
    } else if (delta < 0 && D_008D5B58[index] >= 0) {
        D_008D5B58[index] += delta;
        return 1;
    }
    return 0;
}
