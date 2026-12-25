typedef struct {
    void *data;
    s32 hasAnim;
    s32 animSize;
    s32 soundSize;
} DialogSlot;

typedef struct {
    u8 pad[0x40];
    s32 start;
    u8 pad2[0x4c];
    s32 end;
} DialogEntry;

extern s8 D_0048501C, D_0048501D, D_0048501E;
extern u8 D_0048501F;
extern s8 D_00485020;
extern char D_00485028[], D_00485030[];
extern DialogSlot D_007D0DC8[];

void func_00165238(void);
void func_00166BF8(char *, void *, s8 *, s32, s32);
DialogEntry *func_0024A120(char *);
s32 func_0024EDE8(char *);
void func_0024EF40(s32, char *, s32);
char *func_0024F688(void);
s32 func_00303EB8(char *, const char *, ...);

void func_001D1B30(char *packet)
{
    char name[0x40];
    char anim[0x50];
    DialogEntry *entry;
    s32 size;

    while (!D_0048501D)
        func_00165238();

    packet += 0x31;
    func_00303EB8(name, D_00485028, packet);
    func_0024EF40(2, name, 0x2a);
    D_007D0DC8[D_0048501E].soundSize = func_0024EDE8(name);
    D_0048501C = 1;

    func_00303EB8(anim, D_00485030, packet);
    entry = func_0024A120(anim);
    if (entry) {
        size = entry->end - entry->start;
        func_00166BF8(func_0024F688(), D_007D0DC8[D_0048501E].data,
                      &D_0048501D, size, entry->start);
        D_007D0DC8[D_0048501E].animSize = size;
        D_007D0DC8[D_0048501E].hasAnim = 1;
    } else {
        D_0048501D = 1;
        D_007D0DC8[D_0048501E].hasAnim = 0;
    }
    D_0048501F = (u8)D_0048501E;
    D_0048501E = (u8)(D_0048501E == 0);
    D_00485020 = 0;
}
