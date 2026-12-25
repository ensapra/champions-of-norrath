extern "C" {
    void *func_001441B8(s32);
    void *func_00162BF0(void *, void *);
    void *func_00194498(void *, void *);
}

extern u8 D_0044D498[];
extern u8 D_0044CB08[];

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Vec3 {
    s32 x, y, z;
};

struct CosmeticPropAnim {
    s32 list0, list1, list2;
    s32 field0C;
    Vec3 field10;
    f32 field1C, field20;
    s32 field24;
    u8 field28, field29;
    struct Link *field2C;
    f32 field30;
    s32 field34;
    u16 field38;
    f32 field3C, field40;
    struct PropInfo *field44;
    void *vtable;
    s32 field4C, field50;
    s32 field54, field58;
    PropInfo *field5C;
    Link *field60;
    s32 animationState[10];
    u8 field8C;
    s32 field90, field94;

    CosmeticPropAnim(CosmeticPropAnim &src) {
        vtable = D_0044D498;
        func_00194498(&list0, &src.list0);
        func_00194498(&list1, &src.list1);
        func_00194498(&list2, &src.list2);
        field0C = src.field0C;
        field10 = src.field10;
        field1C = src.field1C;
        field20 = src.field20;
        field24 = src.field24;
        field28 = src.field28;
        field29 = src.field29;

        field2C = src.field2C;
        field30 = src.field30;
        field34 = src.field34;
        field38 = src.field38;
        field3C = src.field3C;
        field40 = src.field40;
        field44 = src.field44;
        vtable = D_0044CB08;
        field4C = src.field4C;
        field50 = src.field50;
        field54 = src.field54;
        field58 = src.field58;
        field5C = src.field5C;
        field60 = src.field60;
        func_00162BF0(animationState, src.animationState);
        field8C = src.field8C;
        field90 = src.field90;
        field94 = src.field94;
    }
};

extern "C" CosmeticPropAnim *func_001158C0(CosmeticPropAnim *src) {
    return new (func_001441B8(sizeof(CosmeticPropAnim))) CosmeticPropAnim(*src);
}
