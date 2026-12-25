typedef struct {
    u64 first;
    u64 second;
} DataPair;

typedef struct {
    u8 pad00[0x11];
    u8 count;
    u8 pad12[2];
    union {
        struct {
            u16 width;
            u16 height;
        } size;
        u32 packed;
    } dimensions;
    u64 data;
    u8 pad20[0x10];
    DataPair extra;
} Resource;

typedef struct {
    void *source;
    volatile u64 data;
    volatile s32 width;
    volatile s32 height;
    u8 extraCount;
    DataPair extra;
} ResourceInfo;

extern char D_004CDC18[], D_004CDC28[], D_004CDC30[], D_004CDCA0[];
extern s32 D_010F4480[];
s32 func_001882A8(void *);
Resource *func_00188378(void *, s32);
s32 func_00188FA0(Resource *, s32, s32);
void func_001A1568(const char *, s32, const char *);
void func_001A2850(const char *);

s32 func_00186038(ResourceInfo *info)
{
    Resource *resource;

    if (info == NULL) {
        func_001A1568(D_004CDC18, 0x184, D_004CDC28);
    }
    if (!func_001882A8(info->source)) {
        func_001A2850(D_004CDC30);
        return 1;
    }
    resource = func_00188378(info->source, 0);
    if (resource == NULL) {
        func_001A2850(D_004CDCA0);
        return 1;
    }

    func_00188FA0(resource, D_010F4480[3], D_010F4480[4]);
    info->data = resource->data;
    info->width = resource->dimensions.size.width;
    info->height = resource->dimensions.size.height;
    info->extraCount = resource->count - 1;
    if (info->extraCount) {
        DataPair *pair = &resource->extra;
        info->extra.first = pair->first;
        info->extra.second = pair->second;
    } else {
        info->extra.first = 0;
        info->extra.second = 0;
    }
    return 0;
}
