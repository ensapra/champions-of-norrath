typedef struct {
    u32 w[3];
} __attribute__((packed, aligned(4))) Point3;

struct ShopDaemon {
    char pad[0xC];
    s32 flags;
    char pad10[0x38];
    void *table;
    s32 val;
};

void *func_001411F0(void *, void *, s32, s32);
void func_00143830(void *);
void func_00105F60(const char *, void *, s32, s32);
void func_001B46A0(void);

extern char D_00449040[];
extern char D_00466E10[];
extern s32 D_004844A4;
extern char D_00484958[];
extern char D_007CCBE0[];

void func_001BC040(struct ShopDaemon *shop, Point3 position)
{
    func_001411F0(shop, &position, 0, 0);
    shop->table = D_00449040;
    shop->flags |= 0xB;
    shop->val = D_004844A4;
    func_00143830(shop);

    char *arrows = D_007CCBE0;
    func_00105F60(D_00484958, arrows, -1, 0);
    *(s32 *)(arrows + 0x1200) = 1;

    char *potion = arrows + 0x2410;
    func_00105F60(D_00466E10, potion, -1, 0);
    *(s32 *)(potion + 0x1200) = 1;

    func_001B46A0();
}
