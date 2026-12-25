typedef struct N N;
struct N {
    char pad0[0x50];
    N *next;
    char pad1[0xA8 - 0x54];
    s32 ok;
    char pad2[0x5A0 - 0xAC];
    s32 x, y;
    char pad3[4];
    s32 w, h;
    char pad4[0x5D4 - 0x5B4];
    s32 m;
    char pad5[0x5FC - 0x5D8];
    s32 flag;
};
void func_0014FEC4(N *, s32 *, s32 *, s32 *, s32 *);
void func_0014BA50(s32, s32, s32, s32, s32 *, s32 *, s32 *, s32 *);

s32 func_0014EC9C(N *o) {
    s32 x, y, width, height;
    s32 left, top, right, bottom;
    N *n;
    N *first;
    if (o->flag == 0) {
        first = o->next;
        if (first == 0) goto fail;
        n = first;
        left = o->x;
        top = o->y;
        right = o->x + o->w + o->m * 2;
        bottom = o->y + o->h + o->m * 2;
        do {
            func_0014FEC4(n, &x, &y, &width, &height);
            func_0014BA50(0, 0, width, height, &left, &top, &right, &bottom);
            if (left >= right || top >= bottom) {
fail:
                o->ok = 0;
                return 0;
            }
            left += x;
            top += y;
            right += x;
            n = n->next;
            bottom += y;
        } while (n);
    }
    o->ok = 1;
    return 1;
}
