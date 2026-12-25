extern u8 func_001C5078[];
extern u8 func_010CD968[];

void func_00116AD8(s32);
void func_00116AF0(const u8 *, s32);
void func_0010A600(s32, s32);

void func_00133CB8(void *unused, s64 selection)
{
    s32 index = (s32)selection;

    switch (index) {
    case 0:
        func_00116AD8(4);
        func_00116AF0(func_001C5078 + 0x50, 0x67);
        break;
    case 1:
        func_00116AD8(4);
        func_00116AF0(func_001C5078 + 0x1F0, 0x15);
        break;
    case 2:
        func_00116AD8(4);
        func_00116AF0(func_001C5078 + 0x248, 0x12);
        break;
    }

    func_0010A600(((s32 *)(func_010CD968 + 0x1F8))[index],
                  ((s32 *)(func_001C5078 + 0x40))[index]);
}
