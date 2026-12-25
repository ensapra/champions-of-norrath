extern u8 D_003642D0[];
typedef struct { u8 pad[0x3098]; s32 max; s32 cur; } S;

s32 func_0019B7B0(void)
{
    s32 i;
    s32 n;
    S *p;

    n = 0;
    p = (S *)D_003642D0;
    i = 0;
    if (p->cur < p->max) {
        do {
            n++;
            if (++i >= 10)
                break;
        } while (((volatile S *)p)->cur + i < ((volatile S *)p)->max);
    }
    return n;
}
