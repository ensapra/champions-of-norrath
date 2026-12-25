typedef struct {
    u8 data[0x10C];
    char name[0x100];
} Entry;

extern s32 D_010C92C8[];
extern s32 D_010C92CC[];
extern s32 D_010C9160[];
extern Entry *func_001C6788[];
extern void *func_001B9FD8[];

#define firstCount  D_010C92C8[0]
#define secondCount D_010C92CC[0]
#define entries     func_001C6788[0xA8 / 4]
#define dialogData  func_001B9FD8[0x16EC / 4]

char *func_0011BA18(s32 id);
s32 func_001A3D78(char *dest, const char *format, ...);
void func_001277D8(void);
void func_001274B0(void);
void func_00114948(s32 type, s32 width, s32 height, char *message,
                   void (*callback)(void), void *data);

void func_00127940(void)
{
    char message[1024];

    if (firstCount) {
        --firstCount;
        func_001A3D78(message, func_0011BA18(0x22),
                      entries[D_010C9160[secondCount + firstCount]].name);
        func_00114948(1, 500, 250, message, func_001277D8, dialogData);
    } else if (secondCount) {
        --secondCount;
        func_001A3D78(message, func_0011BA18(0x23),
                      entries[D_010C9160[secondCount]].name);
        func_00114948(1, 500, 250, message, func_001277D8, dialogData);
    } else {
        func_00114948(2, 500, 250, func_0011BA18(0x3B), func_001274B0, dialogData);
    }
}
