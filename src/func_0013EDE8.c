typedef struct GameObject GameObject;
typedef struct Node { s32 a, b, c; GameObject *object; } Node;
typedef struct Iter { s32 x; Node *cur; s32 pad[6]; } Iter;
extern s32 D_00483AC0;
extern s32 D_00486878[2];
extern s32 D_004FBF90[16];
extern s32 D_004FBFD0[60];
Iter *func_00194660(Iter *, void *, s32);
void func_00194700(Iter *, s32);
void func_00194750(Iter *);

void func_0013EDE8(void (*visit)(GameObject *)) {
    Node *node;
    Iter a, b, c;
    s32 i, j;

    func_00194660(&a, D_00486878, D_00483AC0);
    while ((node = a.cur) != NULL) {
        visit(node->object);
        func_00194750(&a);
    }
    func_00194700(&a, 2);

    for (i = 0; i < 15; i++) {
        func_00194660(&b, &D_004FBF90[i], D_00483AC0);
        while ((node = b.cur) != NULL) {
            visit(node->object);
            func_00194750(&b);
        }
        func_00194700(&b, 2);
    }

    for (j = 0; j < 60; j++) {
        func_00194660(&c, &D_004FBFD0[j], D_00483AC0);
        node = c.cur;
        if (node) {
            Node *next;
            do {
                visit(node->object);
                func_00194750(&c);
                next = c.cur;
                node = next;
            } while (next);
        }
        func_00194700(&c, 2);
    }
}
