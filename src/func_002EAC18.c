typedef struct { s32 ret; s32 pad[2]; volatile s32 a; u8 b; u8 c; } AudRpc;
s32 SignalSema_2(s32); s32 WaitSema_2(s32); s32 func_002D8270(void *,s32,s32,void *,s32,void *,s32,s32,s32); void func_00302560(void *);
extern AudRpc *volatile D_00447F74[]; extern s32 D_00447F7C[]; extern char D_0047C6A0[]; extern u8 D_008EA780[];
s32 func_002EAC18(s32 arg0, u8 arg1, u8 arg2) {
    AudRpc *request;
    AudRpc *buffer;
    s32 v;
    if (D_00447F7C[0] == -1) return 0x8000000A;
    WaitSema_2(D_00447F7C[0]);
    request = D_00447F74[0];
    request->a = arg0;
    request->b = arg1;
    D_00447F74[0]->c = arg2;
    buffer = D_00447F74[0];
    if (func_002D8270(D_008EA780, 0xD, 0, buffer, 0x20, buffer, 0x20, 0, 0) == 0) {
        v = D_00447F74[0]->ret;
        SignalSema_2(D_00447F7C[0]);
        return v;
    }
    func_00302560(D_0047C6A0);
    SignalSema_2(D_00447F7C[0]);
    return 0x80000000;
}
