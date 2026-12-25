typedef struct N { struct N *next; s32 pad[3]; } N;
extern N D_008E4140[];
extern N *D_008E4540[];

s32 func_002DF208(void) {
    s32 i;
    D_008E4540[0] = D_008E4140;
    for (i = 63; i >= 0; i--)
        D_008E4140[i].next = &D_008E4140[i + 1];
    D_008E4140[63].next = 0;
    return 0;
}
