extern u8 D_001C5B00[];
extern u8 D_004C9260[];
extern u8 D_004C9200[];

void func_0011DA20(s32, s32);
void func_0013DE28(void *);
s32 func_001A4174(void *, void *);

void func_00121AF8(void)
{
    u8 *p = D_001C5B00;
    s32 result = func_001A4174(p, D_004C9260);
    s8 *state;

    if (result == 0)
        p[0] = D_004C9200[0];

    state = (s8 *)(p - 0x600);
    state[0x1311] = -1;
    state[0x1312] = -1;
    func_0013DE28(state);
    func_0011DA20(1, 12);
}
