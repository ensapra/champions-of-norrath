extern void *func_001441B8(s32 size);
extern s32 func_00194498(void *dst, void *original);
extern u32 D_0044D498[], D_00448FB0[];

struct RackField12 {
    f32 x, y;
    u32 value;
};

struct RackData {
    u64 words[9];
};

struct RackBase {
    u32 lists[3];
    u32 field0C;
    struct RackField12 field10;
    f32 field1C, field20;
    u32 field24;
    u8 field28, field29;
    u32 field2C;
    f32 field30;
    u32 field34;
    u16 field38;
    f32 field3C, field40;
    u32 field44;
    u32 *vtable;
    void *field4C;
};

struct WeaponRack {
    struct RackBase base;
    struct RackData data;
};

struct WeaponRack *func_00129130(struct WeaponRack *original)
{
    struct WeaponRack *copy = func_001441B8(sizeof(struct WeaponRack));
    struct WeaponRack *result;

    if (copy) {
        struct RackBase *src = &original->base;
        struct RackBase *dst = &copy->base;

        dst->vtable = D_0044D498;
        func_00194498(&dst->lists[0], &src->lists[0]);
        func_00194498(&dst->lists[1], &src->lists[1]);
        func_00194498(&dst->lists[2], &src->lists[2]);

        dst->field0C = src->field0C;
        dst->field10 = src->field10;
        {
            f32 f = src->field1C;
            u32 w = src->field24;
            dst->field1C = f;
            dst->field24 = w;
        }
        dst->field20 = src->field20;
        dst->field28 = src->field28;
        dst->field29 = src->field29;

        dst->vtable = D_00448FB0;
        dst->field30 = src->field30;
        dst->field44 = src->field44;
        dst->field3C = src->field3C;
        {
            u32 a = src->field2C;
            u32 b = src->field34;
            u16 h = src->field38;
            f32 f = src->field40;
            void *z = src->field4C;
            dst->field2C = a;
            dst->field34 = b;
            dst->field38 = h;
            dst->field40 = f;
            dst->field4C = z;
        }
        copy->data = original->data;
        result = copy;
    } else {
        result = NULL;
    }
    return result;
}
