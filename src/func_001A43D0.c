s32 func_001A43D0(u8 *text, s8 *reject) {
    s8 *q;
    s8 first;
    s8 candidate;
    u8 *start;
    u8 *p;
    u8 current;
    u8 ch;
    u8 stop;

    p = text;
    current = *p;
    start = p;
    if ((ch = current) != 0) {
scan_text:
        q = reject;
        first = *q;
        stop = (u8) *q;
        if (first != 0) {
            if ((s8) ch != first) {
                s32 key = (s8) current;
scan_reject:
                q += 1;
                candidate = *q;
                stop = (u8) *q;
                if (candidate != 0) {
                    if (key == candidate) {
                        goto found;
                    }
                    goto scan_reject;
                }
                goto advance;
            }
found:
            if (stop == 0) {
                goto advance;
            }
        } else {
advance:
            p += 1;
            ch = *p;
            current = ch;
            if (ch != 0) {
                goto scan_text;
            }
        }
    }
    return p - start;
}
