typedef struct __attribute__((packed, aligned(4))) {
    u64 xy;
    f32 z;
} Point3;

typedef struct {
    u8 pad[0x3B0];
    s32 hasUnholyAura;
} GameObject;

typedef struct ListHead {
    u8 pad[0xC];
    GameObject *object;
} ListHead;

typedef struct {
    u8 pad[8];
    u8 active;
    u8 playing;
    u8 rest[0x32];
} AuraEffect;

typedef struct {
    u8 pad[0xC];
    u32 flags;
    u8 rest[0x38];
    void *vtable;
    volatile s32 startFrame;
    s32 endFrame;
    s32 id;
    volatile s32 state;
    AuraEffect effect;
    ListHead *owner;
} UnholyAura;

extern u8 D_00449FA0[];
s32 D_004844A4;

void *func_001411F0(UnholyAura *, Point3 *, void *, char **);
void func_00194390(ListHead **, GameObject *, GameObject *);
void func_00143830(UnholyAura *);

volatile u64 func_0021DD48(UnholyAura *aura, Point3 *position, GameObject *owner,
                   f32 duration, void *sound)
{
    Point3 pos = *position;
    AuraEffect *effect;
    ListHead **link = &aura->owner;
    ListHead *head;

    func_001411F0(aura, &pos, NULL, NULL);
    aura->vtable = D_00449FA0;
    effect = &aura->effect;
    effect->active = 0;
    effect->playing = 0;
    *link = NULL;
    aura->flags |= 0x4001;
    if (owner)
        func_00194390(link, owner, owner);
    func_00143830(aura);

    duration *= 60.0f;
    aura->startFrame = D_004844A4;
    aura->state = 0;
    aura->endFrame = (s32)(D_004844A4 + duration);
    aura->id = -1;
    head = *link;
    if (head)
        head->object->hasUnholyAura = 1;
}
