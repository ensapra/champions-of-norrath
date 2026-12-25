s32 D_00486DB4;
u8 D_004865F8;
extern char D_0047AA38[];
extern char D_0047AA58[];
extern char D_0047AA68[];
extern char D_0047AA78[];
extern char D_00486600[];

s32 WaitSema_2(s32 id);
s32 func_002D70D0(const char *format, ...);  /* scePrintf */
void func_00130DE0(s32 powerOff);  /* netFree */
s32 func_00302560(const char *format, ...);  /* printf */
s32 func_002DBAD0(const char *device, s32 command, void *input, s32 inputSize,
                 void *output, s32 outputSize);  /* sceDevctl */
s32 func_002E3E60(s32 *status);  /* sceCdPowerOff */

void func_002CC128(void *arg)
{
    s32 status;

    WaitSema_2(D_00486DB4);
    D_004865F8 = TRUE;
    func_002D70D0(D_0047AA38);
    func_00130DE0(TRUE);

    func_00302560(D_0047AA58);
    while (func_002DBAD0(D_00486600, 0x4402, NULL, 0, NULL, 0) < 0) {
    }
    func_00302560(D_0047AA68);

    while (!func_002E3E60(&status) || status != 0) {
    }
    func_00302560(D_0047AA78);

    for (;;) {
    }
}
