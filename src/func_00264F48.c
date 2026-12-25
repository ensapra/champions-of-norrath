typedef struct {
    u8 pad[0x24];
    u8 edgeFlags[2][5][5];
    u8 width, height;
} Megatile;

typedef struct {
    u32 unknown;
    Megatile *tile;
    u8 rotation;
} MegatileInst;

void func_003131A0(s32 *, s32 *);
u8 func_00264F48(const MegatileInst *a, s32 b, s32 c, s32 d) {
    s32 x = c, y = d, i;
    s32 m = a->rotation;
    i = b - m;
    while (i < 0) i += 4;
    switch (m) {
    case 0:
        break;
    case 1:
        func_003131A0(&x, &y);
        y = a->tile->height - y - 1;
        break;
    case 2: {
        s32 width = a->tile->width;
        s32 height = a->tile->height;
        x = width - x - 1;
        y = height - y - 1;
        break;
    }
    case 3:
        func_003131A0(&x, &y);
        x = a->tile->width - x - 1;
        break;
    }
    if (i == 2) {
        i = 0;
        x++;
    }
    if (i == 3) {
        i = 1;
        y++;
    }
    return a->tile->edgeFlags[i][x][y];
}
