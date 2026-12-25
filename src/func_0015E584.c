typedef struct {
    u8 data[0x10];
} Sub_15E;

typedef struct {
    u8 pad[0x568];
    s32 width, height;
} Tex_15E;

typedef struct {
    u8 pad[0x910];
    Tex_15E tex;
} Obj_15E;

void func_0016FEAC(Sub_15E *, s32);
void func_0016FF04(Sub_15E *, s32);
void func_00170584(Sub_15E *, s32, ...);

void func_0015E584(Obj_15E *obj)
{
    Tex_15E *tex = &obj->tex;
    s32 width = tex->width, height = tex->height;
    s32 cols = (width + 63) / 64, rows = (height + 63) / 64;
    s32 size = (cols * rows) << 12;
    s32 base = (size + 255) / 256;

    func_0016FEAC((Sub_15E *)((u8 *)obj + 0xA60), 5);
    base += 0x3000;
    func_00170584((Sub_15E *)((u8 *)obj + 0xA70), 0x3F, 0);
    func_00170584((Sub_15E *)((u8 *)obj + 0xA80), 0x50, 0x6B, base, 0x6C, 4, 0x6D, 0, 0);
    func_00170584((Sub_15E *)((u8 *)obj + 0xA90), 0x52, 0xD3, 0x10, 0xD4, 0x10, 0);
    func_00170584((Sub_15E *)((u8 *)obj + 0xAA0), 0x51, 0xD1, 0, 0xD2, 0, 0);
    func_00170584((Sub_15E *)((u8 *)obj + 0xAB0), 0x53, 0xCE, 0, 0);
    func_0016FF04((Sub_15E *)((u8 *)obj + 0xAC0), 0x40);
}
