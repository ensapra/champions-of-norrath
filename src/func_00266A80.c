typedef struct MegatileInst MegatileInst;

typedef struct MGInst {
    MegatileInst *tile;
    s32 x, y, arg4, arg5;
    f32 value;
    s32 arg6, arg7;
    struct MGInst *parent;
    u8 unknown[0x70e4 - 0x24];
} MGInst;

typedef struct {
    u8 worldmap[0xc];
    struct {
        u8 unknown[0x1810];
        MGInst instances[32];
        s8 used[32];
    } pool;
    u8 unknown[0x24];
    u8 jumpBuffer[1];
} MGGlobals;

void func_00303930(void *, s32) __attribute__((noreturn));
void func_00263C38(void *, MegatileInst *, s32, s32, MGInst *);

MGInst *func_00266A80(MGGlobals *g, MegatileInst *tile, s32 x, s32 y,
                      s32 arg4, s32 arg5, f32 value, s32 arg6, s32 arg7, MGInst *parent)
{
    s32 i;
    MGInst *inst;

    for (i = 0; i < 32 && g->pool.used[i]; i++)
        ;
    if (i == 32)
        func_00303930(g->jumpBuffer, 0);

    g->pool.used[i] = 1;
    g->pool.instances[i].tile = tile;
    g->pool.instances[i].x = x;
    g->pool.instances[i].y = y;
    g->pool.instances[i].arg4 = arg4;
    g->pool.instances[i].arg5 = arg5;
    g->pool.instances[i].value = value;
    g->pool.instances[i].arg6 = arg6;
    g->pool.instances[i].arg7 = arg7;
    g->pool.instances[i].parent = parent;

    inst = &g->pool.instances[i];
    func_00263C38(g->worldmap, tile, x, y, inst);
    return inst;
}
