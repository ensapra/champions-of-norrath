extern char D_0046A6A8[], D_0046AA90[], D_0046AAA0[], D_0046AAB0[], D_00484B30[];
extern u8 D_007D06A8[], D_007D06B8[], D_007D06C8[];
void func_00166F30(void *, char *, char *);

void func_001C7508(s32 arg0, s32 arg1) {
    s64 initialize = 1;
    if (arg1 == 0xFFFF && arg0 == 1) func_00166F30(D_007D06A8, D_00484B30, D_0046AA90);
    if (arg1 == 0xFFFF && arg0 == 1) func_00166F30(D_007D06B8, D_00484B30, D_0046AAA0);
    if (arg1 != 0xFFFF) return;
    if (arg0 == initialize) func_00166F30(D_007D06C8, D_0046A6A8, D_0046AAB0);
}
