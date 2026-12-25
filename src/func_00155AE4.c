void func_0011B9E0(s32);

typedef struct {
    s32 type;
    s64 p;
} Item;

typedef struct {
    u8 p0[0x914];
    s32 idx;
    u8 p1[0x99C - 0x918];
    void *arr[8];
} Obj2;

s32 func_0011B9A8(s32);
void func_001A4738(s32, s32, s32);
s32 func_0014CBF4(void *, Item *, s32);

void func_00155AE4(Obj2 *o, s32 unused, s32 src, u32 len) {
    Item it[64];
    s32 buf = 0;
    if (src != 0) {
        buf = func_0011B9A8(((len + 0x10) >> 4) << 4);
        if (buf != 0) {
            func_001A4738(buf, src, len);
            *(u8 *)(buf + len) = 0;
        }
    }
    it[0].type = 0xC6;
    it[0].p = buf;
    func_0014CBF4(o->arr[o->idx], it, 1);
    if (buf != 0) {
        func_0011B9E0(buf);
    }
}
