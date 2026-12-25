extern s32 D_001C6870[];
extern s32 D_001C6874[];
extern s32 D_010D444C[];
extern s32 D_010D4468[];
extern s32 D_010D446C[];
extern s32 D_010D4478[];

s32 func_00142888(void);
s32 func_0011C6C8(void);
s32 func_0011C6F0(void);
void func_00149AE4(s32, s32);
void func_00142678(void);

void func_00141090(void)
{
    if (func_00142888()) {
        if (func_0011C6C8() & 0x4000) {
            s32 offset, next, limit;

            D_001C6874[0] = 0;
            if (func_0011C6F0() & 0x4000) {
                if (++D_001C6870[0] < 8)
                    return;
            }

            next = D_010D4478[0] + 1;
            limit = D_010D446C[0] - D_010D4468[0];
            if (next < 0)
                next = 0;
            D_001C6870[0] = 0;
            D_010D4478[0] = next;
            offset = next;
            if (limit < offset) {
                D_010D4478[0] = limit;
                offset = limit;
            }
            func_00149AE4(D_010D444C[0], offset);
        }

        if (func_0011C6C8() & 0x1000) {
            s32 offset, next, limit;

            D_001C6870[0] = 0;
            if (func_0011C6F0() & 0x1000) {
                if (++D_001C6874[0] < 8)
                    return;
            }

            next = D_010D4478[0] - 1;
            limit = D_010D446C[0] - D_010D4468[0];
            if (next < 0)
                next = 0;
            D_001C6874[0] = 0;
            D_010D4478[0] = next;
            offset = next;
            if (limit < offset) {
                D_010D4478[0] = limit;
                offset = limit;
            }
            func_00149AE4(D_010D444C[0], offset);
        }

        func_00142678();
    }
}
