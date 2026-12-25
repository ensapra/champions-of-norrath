typedef struct {
    u8 data[0x40];
} Entry_001B0208;

typedef struct {
    u8 pad_00[0x1C];
    Entry_001B0208 *entries;
    s32 count;
} Table_001B0208;

Entry_001B0208 *func_001B01D8(void);

Entry_001B0208 *func_001B0208(Table_001B0208 *table, s32 index) {
    if (index < 0 || index >= table->count) {
        return func_001B01D8();
    }
    return &table->entries[index];
}
