s32 func_00183838(s32 *a, s32 *b, s32 n) {
    s32 i;
    for (i = 0; i < n; i++) {
        if (a[i] != b[i]) return i + 1;
        if (a[i] == 0) break;
    }
    return 0;
}
