typedef struct Obj_82B23B90 {
    char pad0[0x2c];
    unsigned key;           /* 0x2c */
    unsigned idx;           /* 0x30 */
} Obj_82B23B90;

typedef struct Entry_82B23B90 {
    Obj_82B23B90 *obj;      /* 0x0 */
    int pad4;
    struct Entry_82B23B90 *next; /* 0x8 */
} Entry_82B23B90;

typedef struct List_82B23B90 {
    char pad0[0xc];
    Entry_82B23B90 *head;   /* 0xc */
} List_82B23B90;

typedef struct State_82B23B90 {
    char pad0[0x28];
    unsigned *bits;         /* 0x28 */
    unsigned key;           /* 0x2c */
    unsigned pad30;
    struct State_82B23B90 *chain; /* 0x34 */
    char pad38[0x18];
    List_82B23B90 *list;    /* 0x50 */
} State_82B23B90;

typedef struct Elem_82B23B90 {
    int pad0;
    unsigned next;          /* 0x4 */
    int busy;               /* 0x8 */
    char padc[0x44];
    State_82B23B90 *state;  /* 0x50 */
} Elem_82B23B90;

typedef struct Item_82B23B90 {
    char pad0[8];
    unsigned f0 : 5;
    unsigned flag : 1;
    unsigned f1 : 26;       /* 0x8 */
    char padc[0x1c];
    unsigned next;          /* 0x28 */
} Item_82B23B90;

typedef struct Root_82B23B90 {
    char pad0[0x1c];
    unsigned first;         /* 0x1c */
} Root_82B23B90;

typedef struct Graph_82B23B90 {
    char pad0[4];
    unsigned root;          /* 0x4 */
    char pad8[0x18];
    unsigned cur;           /* 0x20 */
    unsigned nextId;        /* 0x24 */
    char pad28[0x34];
    unsigned limit;         /* 0x5c */
    char pad60[0xc];
    unsigned counter;       /* 0x6c */
} Graph_82B23B90;

extern int fn_82ABDD90(Graph_82B23B90 *g, unsigned a, unsigned b, unsigned c);
extern int fn_82AD2020(Graph_82B23B90 *g, List_82B23B90 *l);
extern void fn_82B18A70(Graph_82B23B90 *g, unsigned n);
extern void fn_82B1F1B0(Graph_82B23B90 *g, Elem_82B23B90 *e, unsigned n);
extern void fn_82B22850(Graph_82B23B90 *g, Elem_82B23B90 *e, unsigned n, int f);
extern void fn_82B8F1B0(List_82B23B90 *l, Obj_82B23B90 *o, Graph_82B23B90 *g);
extern void fn_82B8F328(List_82B23B90 *l, unsigned x, Graph_82B23B90 *g);

static __forceinline int notNull_82B23B90(Entry_82B23B90 *p)
{
    if (p)
        return 1;
    return 0;
}

#define UNTAG(v) (((v) & 1) == 0 ? (v) : 0)

void fn_82B23B90(Graph_82B23B90 *g, State_82B23B90 *s, unsigned char a3,
                 unsigned char a4, Elem_82B23B90 *e5, unsigned *out6,
                 List_82B23B90 **out7)
{
    unsigned n;
    unsigned it;
    unsigned limit;
    unsigned x;
    unsigned t;

    n = g->counter + 1;
    g->counter = n;
    fn_82B18A70(g, n);
    if (a4 == 0) {
        it = ((Root_82B23B90 *)UNTAG(g->root))->first;
        if ((it & 1) == 0 && it != 0) {
            do {
                Item_82B23B90 *p = (Item_82B23B90 *)it;
                if (p->flag)
                    p->flag = 0;
                it = ((Item_82B23B90 *)(it & ~1u))->next;
            } while ((it & 1) == 0 && it != 0);
        }
    }
    limit = g->limit;
    if (a3 != 0) {
        if (g->nextId == 0)
            g->nextId = 1;
        t = g->nextId;
        g->nextId = t + 1;
        g->cur = t;
    }
    fn_82B1F1B0(g, e5, n);
    if (a3 != 0)
        g->cur = 0;
    fn_82B22850(g, e5, n, 1);

    x = e5->next;
    if ((x & 1) == 0 && x != 0) {
        do {
            Elem_82B23B90 *e = (Elem_82B23B90 *)x;
            if (e->busy == 0) {
                State_82B23B90 *a = e->state;
                if ((unsigned)a != UNTAG(g->root)) {
                    State_82B23B90 *q;
                    for (q = a->chain; q != 0; q = q->chain) {
                        if (q->key == n)
                            break;
                    }
                    if (q != 0) {
                        List_82B23B90 *l = q->list;
                        Entry_82B23B90 *en;
                        for (en = l->head; notNull_82B23B90(en); en = en->next) {
                            Obj_82B23B90 *o = en->obj;
                            unsigned idx;
                            if (o->key == n)
                                continue;
                            idx = o->idx & 0x7ffff;
                            if (idx >= limit)
                                continue;
                            if ((q->bits[(idx >> 5) + 1] & (1 << (idx & 0x1f))) != 0)
                                continue;
                            if ((a->bits[(idx >> 5) + 1] & (1 << (idx & 0x1f))) != 0) {
                                int r;
                                fn_82B8F1B0(l, o, g);
                                r = fn_82AD2020(g, l);
                                if (r != 0) {
                                    unsigned v = *(unsigned *)(r + 8);
                                    int off = fn_82ABDD90(g, v >> 7 & 0x7f, v >> 0x13 & 7, v >> 0xe & 7);
                                    unsigned *slot = (unsigned *)(off + r + -0x10);
                                    if (*slot == (unsigned)o)
                                        *slot = x;
                                }
                                break;
                            }
                        }
                        fn_82B8F328(l, x, g);
                    }
                }
            }
            x = ((Elem_82B23B90 *)(x & ~1u))->next;
        } while ((x & 1) == 0 && x != 0);
    }

    if (out7 != 0) {
        State_82B23B90 *best = s;
        State_82B23B90 *q2;
        for (q2 = s->chain; q2 != 0; q2 = q2->chain) {
            if (q2->key == n)
                best = q2;
        }
        *out7 = best->list;
    }
    *out6 = n;
}
