typedef struct N N;
struct N { u8 pad[12]; s32 id; void (*fn)(void *, s32); s32 cnt; N *next; u64 count; void *arg; };
N **func_002FA108(void); void func_002FA588(void *); s32 func_002FE608(s32); void func_002FEE30(void) __attribute__((noreturn));
void func_002FF010(N *p) {
    N **slot = func_002FA108();
    N **head = slot;
    N *n = *slot;
    u64 count = p->count - 1;
    p->count = count;
    if (p == n && !p->cnt) return;
    if (count) {
        if (p == n) {
            n = p->next;
            if (n && n->cnt == 0) {
                slot = &p->next;
                while (*slot && (*slot)->cnt == 0) {
                    slot = &(*slot)->next;
                }
                *head = n;
                p->next = *slot;
                *slot = p;
            }
        }
    } else {
        while (*slot && *slot != p) {
            slot = &(*slot)->next;
        }
        if (!*slot) func_002FEE30();
        *slot = p->next;
        if (p->fn) p->fn(p->arg, 2);
        if (func_002FE608(p->id) == 0) func_002FA588(p->arg);
        func_002FA588(p);
    }
}
