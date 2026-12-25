typedef struct {
    s32 type;
    s32 accepted;
    const u8 *key;
} InputEvent;

typedef struct {
    u8 pad[0x304];
    char digits[0x100];
    char remainder[0x100];
} NumberFields;

extern char func_010CDDE0[];
extern NumberFields D_001BD258;
extern const u8 D_00506780[];

void func_0010A5E8(void *control, char *text, s32 capacity);
void func_00134020(void);
void func_00134238(void);

void func_001343A8(void *control, void *unused, InputEvent *event)
{
    s32 i, j;

    switch (event->type) {
    case 19:
        if ((*event->key >= '0' && *event->key <= '9') || *event->key == '-' || *event->key == '#' ||
            *event->key == '*' || *event->key == ',')
            return;
        if (*event->key == '\t')
            func_00134238();
        event->accepted = 0;
        break;

    case 18:
        func_0010A5E8(control, func_010CDDE0, 600);
        i = 0;
        if (func_010CDDE0[0]) {
            while ((D_00506780 + 1)[func_010CDDE0[i]] & 4) {
                D_001BD258.digits[i] = func_010CDDE0[i];
                i++;
            }
        }
        D_001BD258.digits[i] = 0;
        j = 0;
        while (func_010CDDE0[i]) {
            D_001BD258.remainder[j] = func_010CDDE0[i];
            i++;
            j++;
        }
        D_001BD258.remainder[j] = 0;
        func_00134020();
        break;
    }
}
