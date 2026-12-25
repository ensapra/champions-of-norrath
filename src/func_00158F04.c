typedef struct {
    u8 data[0x24];
} Entry;

typedef struct {
    char p0[0x98];
    s32 state;
    char p1[0xB80 - 0x9C];
    Entry *buf;
    char p2[0xB8C - 0xB84];
    s32 cursor;
    char p3[0xB94 - 0xB90];
    s32 fieldB94;
    char p4[0xBF0 - 0xB98];
    s32 length;
    char p5[0xD0C - 0xBF4];
    s32 counter;
} EditBuffer;

extern void func_0015ACB0(Entry *, Entry *, s32, s32);
extern s32 func_0015AD38(EditBuffer *, s32);
extern void func_0015AFAC(EditBuffer *);
extern void func_0015B210(EditBuffer *);
extern void ovl_ntgui2_func_0015A7B8(EditBuffer *);

s32 func_00158F04(EditBuffer *edit) {
    s32 changed = 0;
    if (edit != 0 && edit->cursor > 0) {
        if (edit->length <= 0) {
            edit->length = 0;
            edit->cursor = 0;
            edit->fieldB94 = 0;
            return 0;
        }
        if (edit->length < edit->cursor) {
            edit->cursor = edit->length;
        }

        s32 single = func_0015AD38(edit, ((volatile EditBuffer *)edit)->cursor - 1);
        s32 cursor = edit->cursor;
        s32 length = edit->length;
        Entry *buf = edit->buf;
        Entry *src;

        if (single) {
            src = buf + cursor;
            func_0015ACB0(src - 1, src, sizeof(Entry), length - cursor);
            edit->length--;
            edit->cursor--;
            if (edit->counter > 0) {
                edit->counter = edit->counter - 1;
            }
        } else {
            src = buf + cursor;
            func_0015ACB0(src - 2, src, sizeof(Entry), length - cursor);
            edit->length -= 2;
            edit->cursor -= 2;
            if (edit->counter > 0) {
                edit->counter = edit->counter - 2;
            }
        }

        if (edit->counter <= 0) {
            func_0015AFAC(edit);
        }
        ovl_ntgui2_func_0015A7B8(edit);
        func_0015B210(edit);
        edit->state = 2;
        changed = 1;
    }
    return changed;
}
