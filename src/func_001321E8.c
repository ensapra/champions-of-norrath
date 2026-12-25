extern s32 D_001BD760[];
extern s32 D_001C4ED4[];
extern void *func_010CD830[];
extern char D_004CA640[];
extern char D_001BB720[];

void func_0010B378(void *item, const char *state);
void func_0013BBA8(void);
void func_00132548(void);

void func_001321E8(void *menu, s64 selection)
{
    static void *const jtbl_004CA650[] = {
        &&option0, &&option1, &&option2, &&option3, &&option4
    };
    s32 index = (s32)selection;

    if ((u32)index < ARRAY_COUNT(jtbl_004CA650)) {
        goto *jtbl_004CA650[index];

    option0:
        D_001BD760[0] = 1;
        goto update;
    option1:
        D_001BD760[0] = 2;
        goto update;
    option2:
        D_001BD760[0] = 3;
        goto update;
    option3:
        D_001BD760[0] = 5;
        goto update;
    option4:
        D_001BD760[0] = 6;
        goto update;
    }

update:
    func_0010B378(func_010CD830[D_001C4ED4[0]], D_004CA640);
    func_0010B378(func_010CD830[index], D_001BB720);
    func_0013BBA8();
    D_001C4ED4[0] = index;
    func_00132548();
}
