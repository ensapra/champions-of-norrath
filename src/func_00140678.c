extern u8 D_0047E1F1[];
extern s32 D_005182C0[];
extern s32 D_00518AC0[];

s32 func_00304CFC();
s32 func_00304168(s8 *, s32);

void func_00140678(s8 *name, s32 *out, s32 max)
{
    s32 n, hash, i, idx, c, cnt = 0;

    n = func_00304CFC(name);
    hash = 0;
    i = 0;
    if (n > 0) {
        do {
            c = name[i];
            c = (*(D_0047E1F1 + c) & 1) ? c + 32 : c;
            i++;
            hash += c;
            hash = (hash << 10) + hash;
            hash ^= hash >> 6;
        } while (i < n);
    }
    hash = (hash << 3) + hash;
    hash ^= hash >> 11;
    idx = hash & 511;

    while (D_005182C0[idx]) {
        if (func_00304168(name, D_005182C0[idx]) == 0 && D_00518AC0[idx]) {
            out[cnt++] = D_00518AC0[idx];
            if (cnt == max - 1)
                break;
        }
        idx = (idx + 1) & 511;
    }
    out[cnt] = 0;
}
