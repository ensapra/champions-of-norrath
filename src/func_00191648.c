typedef struct __attribute__((packed, aligned(4))) { s32 id; s32 a, b, c; } Ent;
extern s32 D_00484478;
extern s32 D_0048447C;
extern Ent D_00793E60[];
s32 func_00191738(void);
void func_00191648(s32 id) {
    s32 i, j;
    for (i = 0; i < D_00484478; i++) {
        if (D_00793E60[i].id == id) break;
    }
    if (i != D_00484478) {
        j = D_0048447C;
        if (j >= i) D_0048447C = j - 1;
        for (; i < D_00484478 - 1; i++) {
            D_00793E60[i] = D_00793E60[i + 1];
        }
        D_00484478--;
        s32 printed = func_00191738();
    }
}
