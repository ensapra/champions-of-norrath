typedef struct { s32 name; s32 pos; s32 size; } LumpInfo;
typedef struct { u16 numlumps; LumpInfo lumps[1]; } LumpHeader;

void func_00166548(LumpHeader *h) {
    LumpInfo *lump = h->lumps;
    s32 i;
    for (i = 0; i < h->numlumps; i++) {
        lump[i].name += (s32)h;
    }
}
