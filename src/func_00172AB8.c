typedef struct { s16 pad0[6]; s16 w; s16 kern; } Glyph;
typedef struct { u16 prev; u16 id; s16 adv; } Kern;
typedef struct {
    s16 pad0[4];
    Glyph *glyphs;
    Kern *kerns;
    s16 pad1[2];
    s16 map[256];
} Font;
extern s8 D_004844AC;

s32 func_00172AB8(Font *f, s8 *s, s32 n) {
    s32 prev = -1;
    s32 w = 0;
    if (n != 0) {
        if (*s != 0) {
            Glyph *gs = f->glyphs;
            do {
                s16 g = f->map[(u8)*s];
                if (g <= 0) {
                    w += gs->w * 16;
                } else {
                    s32 kn = gs[g].kern;
                    if (kn >= 0) {
                        while (f->kerns[kn].id == g) {
                            if (f->kerns[kn].prev == prev) {
                                if (D_004844AC) w += f->kerns[kn].adv * 16;
                                else w += f->kerns[kn].adv * 8;
                                break;
                            }
                            kn++;
                        }
                    }
                    w += gs[g].w * 16;
                }
                n--;
                prev = g;
                s++;
            } while (n != 0 && *s != 0);
        }
        return w >> 4;
    }
    return 0;
}
