typedef struct {
    s16 id;
    s16 rank;
} SkillEntry;

typedef struct {
    char pad0[0x5CA0];
    SkillEntry skills[(0x5DB0 - 0x5CA0) / sizeof(SkillEntry)];
} PlayerData;

extern PlayerData D_00408600[];

s32 func_001AC260(s32 player, s32 skill) {
    PlayerData *data = &D_00408600[player];
    s32 i;

    for (i = 0; data->skills[i].id != -1; i++) {
        if (data->skills[i].id == skill) {
            return data->skills[i].rank;
        }
    }
    return 0;
}
