typedef struct Particle { struct Particle *next; } Particle;
typedef struct Ent { Particle *head; Particle *tail; s32 a; s32 b; } Ent;
typedef struct Blk { Ent e[4][4]; char pad0[0x30]; s32 id; char pad[4]; } Blk;
extern Blk D_006F5AD0[];
extern Particle *D_004869F0;

void func_00180468(s32 id) {
    Blk *b;
    s32 i, j, k;
    s32 id2 = id;
    if (id2 == 0) return;
    if (D_006F5AD0[id2 & 0xFF].id != id2) return;
    b = &D_006F5AD0[id2 & 0xFF];
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            Ent *e = &b->e[i][j];
            if (e->head) {
                Particle *n = e->head;
                Particle *tail = e->tail;
                Particle *cur;
                do {
                    cur = n;
                    n = n->next;
                    cur->next = D_004869F0;
                    D_004869F0 = cur;
                } while (cur != tail);
            }
        }
    }
    for (k = 0; k < 4; k++) {
        for (j = 0; j < 4; j++) {
            b->e[k][j].head = 0;
            b->e[k][j].tail = 0;
            b->e[k][j].a = 1;
            b->e[k][j].b = 0x101;
        }
    }
    b->id = 0;
}
