extern "C" {
void *func_001441B8(s32);
void *func_00194498(void *, void *);
}
extern u8 D_0044D498[];
extern u8 D_0044CA78[];

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Tri { s32 x, y, z; };

struct Obj {
    s32 a, b, c;
    s32 d;
    Tri e;
    f32 g, h;
    s32 i;
    u8 j, k;
    struct Link *l;
    f32 m;
    s32 n;
    u16 o;
    f32 p, q;
    struct PropInfo *r;
    void *vt;
    s32 s;
    s32 t;
    s32 u;
    struct PropInfo *v;
    struct Link *w;
    Obj(Obj &src) {
        vt = D_0044D498;
        func_00194498(&a, &src.a);
        func_00194498(&b, &src.b);
        func_00194498(&c, &src.c);
        d = src.d;
        e = src.e;
        g = src.g;
        h = src.h;
        i = src.i;
        j = src.j;
        k = src.k;
        l = src.l;
        m = src.m;
        n = src.n;
        o = src.o;
        p = src.p;
        q = src.q;
        r = src.r;
        vt = D_0044CA78;
        s = src.s;
        t = src.t;
        u = src.u;
        v = src.v;
        w = src.w;
    }
};

extern "C" Obj *func_00115A18(Obj *src) {
    return new (func_001441B8(0x60)) Obj(*src);
}
