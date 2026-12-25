extern char D_0034B988[];
extern char D_0046D360[];
extern char D_0046D370[];
extern s32 D_00483F48;

void func_0024AF80(s32 stream);
s32 func_00153FA8(void *object);
s32 func_00303EB8(char *out, const char *format, ...);
void func_0024EED0(char *track, s32 flags);
void func_001137B0(void *creature, s32 trigger);

void func_001E9AA0(void *giant, s32 trigger)
{
    char track[32];

    if (*(s32 *)((u8 *)giant + 0x3D0)) {
        __builtin_memcpy(D_0034B988, D_0046D360, sizeof("CloudGiantKing"));
        D_00483F48 = (s32)*(f32 *)((u8 *)giant + 0x230);
        func_0024AF80(0);
        func_00303EB8(track, D_0046D370, (func_00153FA8(giant) & 3) + 1);
        func_0024EED0(track, 0x103);
    } else {
        func_001137B0(giant, trigger);
    }
}
