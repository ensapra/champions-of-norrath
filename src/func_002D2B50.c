extern char D_0047B370[];
void func_002D70D0(char *format, ...);
void func_002D32E8(volatile s32 *channel);

void func_002D2B50(volatile s32 *channel)
{
    s32 timeout = 0x1000000;

    while (*channel & 0x100) {
        if (--timeout < 0) {
            func_002D70D0(D_0047B370);
            func_002D32E8(channel);
        }
    }
}
