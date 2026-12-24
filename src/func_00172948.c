struct AlwaysPage {
    void *page;
    s32 unk4;
};

extern AlwaysPage D_006E9390[];
s32 D_00486984;

void func_00172948(void *page) {
    D_006E9390[D_00486984].page = page;
    D_006E9390[D_00486984].unk4 = 0;
    D_00486984++;
}
