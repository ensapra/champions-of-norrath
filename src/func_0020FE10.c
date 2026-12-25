typedef struct TypeInfo TypeInfo;
typedef struct {
    s32 reserved;
    const TypeInfo *(*getType)(void);
} GameObjectVTable;

typedef struct {
    u8 pad[0x48];
    GameObjectVTable *vtable;
} GameObject;

typedef struct {
    u8 pad[0x0C];
    GameObject *owner;
} ProjectileSource;

typedef struct {
    GameObject object;
    ProjectileSource *source;
    u8 pad[0x48];
    s32 collided;
} PoisonProjectile;

s32 func_002FD2E0(const TypeInfo *, const TypeInfo *);
void func_002FF3C8(void) __attribute__((noreturn));

static inline s32 typesDiffer(const TypeInfo *left, const TypeInfo *right)
{
    return func_002FD2E0(left, right) ^ 1;
}

void func_0020FE10(PoisonProjectile *projectile, GameObject *other)
{
    const TypeInfo *projectileType, *otherType;

    if (projectile->source) {
        const TypeInfo *hitType, *ownerType;
        GameObject *owner;

        if (other)
            hitType = other->vtable->getType();
        else
            func_002FF3C8();

        owner = projectile->source->owner;
        if (owner)
            ownerType = owner->vtable->getType();
        else
            func_002FF3C8();

        if (!typesDiffer(hitType, ownerType))
            return;
    }

    if (projectile)
        projectileType = projectile->object.vtable->getType();
    else
        func_002FF3C8();

    if (other)
        otherType = other->vtable->getType();
    else
        func_002FF3C8();

    if (typesDiffer(projectileType, otherType))
        projectile->collided = 1;
}
