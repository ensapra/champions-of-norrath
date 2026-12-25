typedef struct {
    void *target;
    s32 access;
    const void *base;
} UpcastResult;

typedef struct {
    s16 delta;
    s16 index;
    s32 (*upcast)(const void *, s32, const void *, void *, UpcastResult *);
} TypeEntry;

typedef struct {
    const char *name;
    const TypeEntry *vtable;
} UserTypeInfo;

s32 func_002FD388(const UserTypeInfo *type, const void *target, void *object, void **out) {
    UpcastResult result;
    const TypeEntry *entry;

    result.target = NULL;
    result.access = 0;
    result.base = NULL;
    entry = &type->vtable[2];
    if (entry->upcast((const char *)type + entry->delta, 6, target, object, &result)) {
        return 0;
    }
    *out = result.target;
    return result.access >= 6;
}
