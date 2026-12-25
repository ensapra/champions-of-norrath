typedef struct {
    s32 unknown[2];
    s8 *keys;
    s32 count;
} VIKeyboard;

s32 func_002CC0B0(VIKeyboard *keyboard, s8 *out) {
    s32 i = 0;
    s8 *key;

    if (keyboard->count != 0) {
        __builtin_memcpy(out, keyboard->keys, 2);

        keyboard->count = keyboard->count - 1;
        if (keyboard->count > 0) {
            do {
                s32 base = (s32)keyboard->keys;
                key = (s8 *)(i * 2 + base);
                i++;
                __builtin_memcpy(key, key + 2, 2);
            } while (i < keyboard->count);
        }
        return 1;
    }
    return 0;
}
