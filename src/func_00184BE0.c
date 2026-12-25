typedef struct {
    s32 x, y, z;
} Point3;

typedef struct {
    u8 data[0x40D];
    u8 flag;
    u8 pad;
    u8 scale;
} LightningPart;

typedef struct {
    u8 data[0x700];
    Point3 start, end;
    u8 pad[8];
    u32 first, second;
    s32 expires;
    s8 active;
    u32 id;
} Lightning;

extern s32 D_004844A4;
extern Lightning D_006F6E50[];

void func_00184BE0(u32 id, Point3 start, Point3 end, s32 flag, s32 scale)
{
    Lightning *bolt;
    if (!id || D_006F6E50[id & 255].id != id)
        return;

    bolt = &D_006F6E50[id & 255];
    if (!bolt->active || !bolt->first || !bolt->second)
        return;

    bolt->expires = D_004844A4 + 2;
    bolt->start = start;
    bolt->end = end;
    ((LightningPart *)bolt->first)->flag = flag;
    ((LightningPart *)bolt->second)->flag = flag;
    if (scale >= 0) {
        ((LightningPart *)bolt->first)->scale = scale >> 2;
        ((LightningPart *)bolt->second)->scale = scale >> 2;
    }
}
