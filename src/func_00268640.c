typedef struct PolysetHeader PolysetHeader;
typedef struct {
    struct { s32 min, max; } axis[3];
} mgkdbbox;

void func_002680F8(s16 *tree, PolysetHeader *polys, mgkdbbox bounds, s32 depth);

static inline void initBounds(mgkdbbox *bounds) {
    s32 i;

    for (i = 0; i < 3; i++) {
        bounds->axis[i].min = 2000000000;
        bounds->axis[i].max = -2000000000;
    }
}

void func_00268640(s16 *tree, PolysetHeader *polys, s32 depth) {
    mgkdbbox bounds;

    initBounds(&bounds);
    func_002680F8(tree, polys, bounds, depth);
}
