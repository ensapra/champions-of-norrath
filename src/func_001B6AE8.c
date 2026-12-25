extern u8 jtbl_004C006C[];

typedef struct Node {
    struct Node *next;
    struct Node *prev;
} Node;

/* Unlinks p from the doubly linked list and returns the node that followed it. */
Node *func_001B6AE8(Node *p) {
    Node *prev = p->prev;
    Node *next = p->next;

    if (prev)
        prev->next = next;
    else
        *(Node **)(jtbl_004C006C + 0x4EFC) = next;
    if (next)
        next->prev = p->prev;
    p->prev = 0;
    return next;
}
