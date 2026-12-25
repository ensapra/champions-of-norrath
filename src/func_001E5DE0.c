typedef struct { f32 x, y, z; } Vec3;
extern void *func_001411F0(void *a0, Vec3 *a1, s32 a2, s32 a3);
extern s8 D_0044A660[144];
extern void func_00143830(void *a0);

typedef struct {
    u8  pad0[0xC];
    s32 unkC;                   /* +0C */
    u8  pad1[0x38 - 0x10];
    s16 unk38;                  /* +38 */
    u8  pad2[0x48 - 0x3A];
    u8 *unk48;                  /* +48 */
    u16 unk4C;                  /* +4C */
} Ent;

volatile u64 func_001E5DE0(Ent *arg0, Vec3 *arg1, s32 arg2) {
    Vec3 local = *arg1;
    u8 *vtable;

    func_001411F0(arg0, &local, 0, 0);
    vtable = (u8 *)D_0044A660;
    arg0->unk4C = 1;
    arg0->unk48 = vtable;
    arg0->unk38 = arg2;
    arg0->unkC = 9;
    func_00143830(arg0);
}
