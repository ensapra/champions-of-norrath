typedef struct {
    s8 x, y;
    u8 kind, direction, wide;
} TileExit;

typedef struct {
    u8 pad[6];
    u8 width, height;
    u8 pad8[6];
    TileExit exits[1];
} TileLayout;

typedef struct {
    u8 pad[0x50];
    TileLayout layout;
} MegaTile;

typedef struct {
    s32 field0;
    MegaTile *tile;
    u8 rotation;
} MegaTileInst;

s32 func_002650C0(MegaTileInst *instance, s32 index)
{
    s32 adjust;
    u8 direction;
    u8 rotation;

    do {
        if (instance->tile->layout.exits[index].wide) {
            if ((instance->tile->layout.exits[index].direction == 2 || instance->tile->layout.exits[index].direction == 0) && instance->rotation == 1) {
                goto shift;
            }
            direction = instance->tile->layout.exits[index].direction;
            if ((direction == 1 || direction == 3) && instance->rotation == 2) {
            shift:
                adjust = 1;
            } else {
                adjust = 0;
            }
        } else {
            adjust = 0;
        }
    } while (0);

    rotation = instance->rotation;
    switch (rotation) {
    case 0:
        return instance->tile->layout.exits[index].x - adjust;
    case 1:
        return instance->tile->layout.height - instance->tile->layout.exits[index].y - adjust - 1;
    case 2:
        return instance->tile->layout.width - instance->tile->layout.exits[index].x - adjust - 1;
    case 3:
        return instance->tile->layout.exits[index].y - adjust;
    }
    return 0;
}
