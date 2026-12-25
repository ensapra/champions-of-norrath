typedef enum { SNAN, QNAN, ZERO, NUMBER, INF } CL;
typedef struct {
    CL cls;
    s32 sign;
    s32 normal_exp;
    u64 frac;
} FP;

extern u8 jtbl_004C006C[];
void func_00171698(double *, FP *);
double func_001715C0(FP *);

static inline int isnan_(FP *p) { return p->cls < 2; }
static inline int isinf_(FP *p) { return p->cls == INF; }
static inline int iszero_(FP *p) { return p->cls == ZERO; }

static inline FP *fpdiv(FP *a, FP *b) {
    u64 bit, num, den, q;

    if (isnan_(a)) return a;
    if (isnan_(b)) return b;
    a->sign ^= b->sign;
    if (isinf_(a) || iszero_(a)) {
        if (a->cls == b->cls) return (FP *)(jtbl_004C006C + 0xBFA4);
        return a;
    }
    if (isinf_(b)) {
        a->frac = 0;
        a->normal_exp = 0;
        return a;
    }
    if (iszero_(b)) {
        a->cls = INF;
        return a;
    }

    a->normal_exp -= b->normal_exp;
    num = a->frac;
    den = b->frac;
    if (num < den) {
        num *= 2;
        a->normal_exp--;
    }

    bit = (u64)0x8000 << 45;
    q = 0;
    while (bit) {
        if (num >= den) {
            q |= bit;
            num -= den;
        }
        bit >>= 1;
        num *= 2;
    }
    a->frac = q;
    return a;
}

double func_001712C8(double a, double b) {
    FP x, y;
    func_00171698(&a, &x);
    func_00171698(&b, &y);
    return func_001715C0(fpdiv(&x, &y));
}
