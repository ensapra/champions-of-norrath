typedef struct { char s[9]; } Str9;
typedef struct { Str9 a; char pad[0x17]; Str9 b; char pad2[0x17]; } Ent;
typedef struct { char pad[0x4568]; Ent e[64]; s32 n; char pad2[0x5DB0 - 0x556C]; } Ctx;
extern Ctx D_00408600[];
extern Str9 D_00468D90;
extern s32 D_00484538;
s32 func_003044FC(s32, void *);
void func_00304640(void *, void *);

void func_001BE638(s32 arg0) {
    s32 c, i, j, last;
    for (c = 0; c < D_00484538; c++) {
        Ctx *ctx = &D_00408600[c];
        last = -1;
        for (i = 0; i < ctx->n; i++) {
            Ent *p = &ctx->e[i];
            if (func_003044FC(arg0, p) == 0) {
                last = i;
                p->a = D_00468D90;
                p->b = D_00468D90;
            }
        }
        if (last != -1) {
            for (j = last; j < ctx->n - 1; j++) {
                func_00304640(&ctx->e[j].a, &ctx->e[j + 1].a);
                func_00304640(&ctx->e[j].b, &ctx->e[j + 1].b);
            }
            ctx->n = ctx->n - 1;
        }
    }
}
