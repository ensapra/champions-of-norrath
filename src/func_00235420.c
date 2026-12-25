typedef struct { float x, y, z; } Point3;
extern s32 func_001688C8(void *header, Point3 *pos, s16 id, void *anim, s32 flags, void *matrix, float frame);

s64 func_00235420(void *self, void *matrix) {
    u8 *p = (u8 *)self;
    Point3 unused; /* never read; gives the frame the original's size */
    Point3 pos = *(Point3 *)(p + 0x10);

    return func_001688C8(*(void **)(*(u8 **)(p + 0x24) + 0xC), &pos,
                         *(s16 *)(p + 0x38), p + 0x120, 0, matrix, *(float *)(p + 0xE0));
}
