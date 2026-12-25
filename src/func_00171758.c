typedef struct {
    s32 class;
    u32 sign;
    s32 normal_exp;
    s32 fraction;
} fp_number_type_f;

typedef union {
    f32 value;
    struct {
        u32 fraction : 23;
        u32 exp : 8;
        u32 sign : 1;
    } bits;
} FLO_union_f;

static inline s32 fpf_iszero(fp_number_type_f *x) { return x->class == 2; }

f32 func_00171758(fp_number_type_f *src)
{
    FLO_union_f dst;
    s32 fraction = src->fraction;
    s32 sign = src->sign;
    s32 exp = 0;

    if (fpf_iszero(src)) {
        fraction = 0;
    } else if (fraction != 0) {
        if (src->normal_exp < -126) {
            fraction = 0;
        } else if (src->normal_exp > 128) {
            exp = 255;
            fraction = 0;
        } else {
            if (src->normal_exp == 128 && fraction < 0) {
                exp = 255;
                fraction = 0;
            } else {
                exp = src->normal_exp + 127;
                fraction = (u32)fraction >> 7;
            }
        }
    }
    dst.bits.fraction = fraction;
    dst.bits.exp = exp;
    dst.bits.sign = sign;
    return dst.value;
}
