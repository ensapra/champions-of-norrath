extern s32 func_0014D3B8(s32);
extern void func_00165324(void *);
extern u8 func_001C8098[];

typedef struct {
    s64 lo;
    s64 hi;
} Pair;

typedef struct {
    u8 pad0[0x98];
    s32 state;
    u8 pad9C[0x910 - 0x9C];
    s32 unk910;
    u8 pad914[0x1230 - 0x914];
    Pair src;
    /* volatile keeps the copies' stores in the game's order */
    volatile Pair copyA;
    volatile Pair copyB;
} Obj;

void func_00165654(Obj *obj) {
    void *p = func_001C8098;
    s64 lo;
    s64 hi;

    p = *(void **)((u8 *)p + 0xE04);
    ((void (*)(void))p)();

    lo = obj->src.lo;
    hi = obj->src.hi;
    obj->copyB.lo = lo;
    obj->copyB.hi = hi;
    obj->copyA.lo = lo;
    obj->copyA.hi = hi;

    func_00165324(obj);
    func_0014D3B8(obj->unk910);
    obj->state = 2;
}
