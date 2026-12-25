typedef struct {
    u64 data[2];
} Block;

typedef struct {
    s32 id;
    s64 value;
} Entry;

typedef struct {
    u8 pad0[0xC];
    s32 fieldC;
    u8 pad10[0xC];
    s32 field1C;
} Params;

#define D_010C2B84 (*(s32 *)0x010C2B84)
extern void *D_010C2B68[];
extern Block D_001BB6E0[];

void *func_001A2660(void *, s32, s32);
void func_00107C00(Block *, Block *);
void ovl_ntgui2_func_00108E58(Block *, Block *, Block *, s32, s32);
void func_0014CBF4(void *, Entry *, s32);

void func_001164B8(void *self, Params *params)
{
    Entry entries[10];
    Block first, second;
    Block emptyA, emptyB;
    Block selected, derived;

    func_001A2660(&emptyA, 0, sizeof(Block));
    func_001A2660(&emptyB, 0, sizeof(Block));

    switch (D_010C2B84) {
    case 0:
    case 1:
        selected = D_001BB6E0[13];
        break;
    case 2:
    case 3:
        selected = D_001BB6E0[23];
        break;
    case 4:
    case 5:
        selected = D_001BB6E0[18];
        break;
    }

    func_00107C00(&derived, &selected);
    ovl_ntgui2_func_00108E58(&first, &selected, &derived, params->field1C, params->fieldC);
    ovl_ntgui2_func_00108E58(&second, &emptyA, &emptyB, params->field1C, params->fieldC);

    entries[0].id = 0x12;
    entries[0].value = (s64)&first;
    entries[1].id = 0x39;
    entries[1].value = (s64)&second;
    func_0014CBF4(D_010C2B68[0], entries, 2);
}
