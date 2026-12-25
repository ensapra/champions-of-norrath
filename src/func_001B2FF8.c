typedef struct {
    s32 sema;
    s32 *reply;
    s32 replySize;
    s32 arg;
} Request;

extern s32 D_004C3F9C;
extern Request D_01109800;
extern u8 D_0110A440[];
extern u8 D_0110AF00[];

s32 CreateSema(void *);
s32 DeleteSema(s32);
s32 WaitSema(s32);
s32 func_001B08B0(void *, s32, s32, void *, s32, void *, s32, void *, s32);
s32 func_001B1538(s32);
void func_001B1568(void);
void func_001B1668(void);

s32 func_001B2FF8(s32 arg)
{
    Request *request = &D_01109800;
    s32 semaParams[8];
    s32 reply[4];
    s32 sema;
    s32 accepted;

    func_001B1538(0xF);
    if (D_004C3F9C == 0) {
        func_001B1668();
    }

    request->arg = arg;
    semaParams[1] = 1;
    semaParams[2] = 0;
    semaParams[5] = 0;
    sema = CreateSema(semaParams);
    D_01109800.sema = sema;
    request->reply = reply;
    request->replySize = 4;

    if (func_001B08B0(D_0110AF00, 0xF, 0, request, 0x10, D_0110A440, 4, 0, 0) < 0) {
        DeleteSema(sema);
        func_001B1568();
        return -1;
    }

    accepted = *(s32 *)((u32)D_0110A440 | 0x20000000);
    func_001B1568();
    if (accepted == 0) {
        DeleteSema(sema);
        return -1;
    }

    WaitSema(sema);
    DeleteSema(sema);
    return reply[0];
}
