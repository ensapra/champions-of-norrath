typedef struct Creature Creature;
typedef struct Skill Skill;
typedef struct AnimationHeader AnimationHeader;

typedef struct {
    s8 id;
    s32 state;
    Skill *volatile skill;
    Creature *volatile caster;
    u32 randomValue;
    void *vtable;
    f32 duration;
} SpellHarmTouch;

extern u8 D_0044E670[];
extern u8 D_004510D0[];
extern char D_00477FF8[];
extern char D_00486228[];
extern const f32 D_004828BC;
u32 D_00483E5C;

AnimationHeader *func_00165DC0(char *lump, char *name);
void func_0024D308(AnimationHeader *sequence, Creature *caster, f32 volume);

static inline void initSpell(SpellHarmTouch *spell, s32 id, Creature *caster, Skill *skill)
{
    spell->id = id;
    spell->vtable = D_0044E670;
    spell->skill = skill;
    spell->caster = caster;
    spell->state = 0;
    D_00483E5C = D_00483E5C * 0x19660D + 0x3C6EF35F;
    spell->randomValue = D_00483E5C >> 16;
}

void func_0029B0D0(SpellHarmTouch *spell, s32 id, Creature *caster, Skill *skill)
{
    initSpell(spell, id, caster, skill);
    spell->vtable = D_004510D0;
    spell->duration = D_004828BC;

    func_0024D308(func_00165DC0(D_00486228, D_00477FF8), caster, 1.0f);
}
