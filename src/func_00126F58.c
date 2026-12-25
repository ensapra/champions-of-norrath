typedef struct {
    s32 used;
    char text[5][0x100];
    s32 value;
    s32 field508;
    s32 field50C;
} MenuSlot;

typedef struct {
    char pad[0xE00];
    char text[5][0x100];
    s32 value;
    s32 field1304;
    s32 field1308;
    s32 field130C;
} MenuData;

extern s32 D_001BB904[];
extern MenuSlot D_001BB908[];
extern MenuData D_010C9D00;
extern char D_001C6100[][0x100];
char *func_001A42B8(char *dst, const char *src);

void func_00126F58(void)
{
    D_001BB908[*D_001BB904].value = D_010C9D00.value;
    D_001BB908[*D_001BB904].field508 = D_010C9D00.field1308;
    D_001BB908[*D_001BB904].field50C = D_010C9D00.field130C;
    func_001A42B8(D_001BB908[*D_001BB904].text[3], D_010C9D00.text[1]);
    func_001A42B8(D_001BB908[*D_001BB904].text[4], D_010C9D00.text[2]);
    func_001A42B8(D_001BB908[*D_001BB904].text[2], D_010C9D00.text[0]);
    func_001A42B8(D_001BB908[*D_001BB904].text[0], D_001C6100[0]);
    func_001A42B8(D_001BB908[*D_001BB904].text[1], D_001C6100[1]);
    D_001BB908[*D_001BB904].used = 1;
}
