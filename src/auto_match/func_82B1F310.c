typedef struct Node_82B1F310 {
    unsigned int pad0;
    unsigned int next;          /* 0x04 tagged pointer */
    unsigned int pad8[8];
    unsigned int *bits;         /* 0x28 */
    void *key;                  /* 0x2c */
    unsigned int pad30_0 : 1;   /* 0x30 */
    unsigned int mark : 1;
    unsigned int pad30_2 : 10;
    unsigned int flag12 : 1;
    unsigned int id : 19;
} Node_82B1F310;

typedef struct Obj_82B1F310 {
    unsigned int pad0;
    unsigned int head;          /* 0x04 tagged pointer */
    unsigned int pad8[8];
    unsigned int flags;         /* 0x28 */
} Obj_82B1F310;

typedef struct Rec_82B1F310 {
    unsigned int pad0;
    unsigned int pad4;
    unsigned int pad8_0 : 10;   /* 0x08 */
    unsigned int a : 3;
    unsigned int pad8_1 : 2;
    unsigned int b : 3;
    unsigned int op : 7;
    unsigned int pad8_2 : 7;
    unsigned int padC;
} Rec_82B1F310;

extern int fn_82ABDD90(Obj_82B1F310 *o, unsigned int op, unsigned int a, unsigned int b);
extern Rec_82B1F310 *fn_82AD2020(Obj_82B1F310 *o, Node_82B1F310 *n);
extern void fn_82B18218(Obj_82B1F310 *o, Node_82B1F310 *n, char *p);
extern void fn_82B18F40(Obj_82B1F310 *o, int v);
extern void fn_82B44B88();

static __forceinline Node_82B1F310 *ListFirst_82B1F310(Obj_82B1F310 *o)
{
    unsigned int v = o->head;
    if (v & 1)
        return 0;
    return (Node_82B1F310 *)v;
}

static __forceinline Node_82B1F310 *ListNext_82B1F310(Node_82B1F310 *n)
{
    unsigned int v = ((Node_82B1F310 *)((unsigned int)n & ~1u))->next;
    if (v & 1)
        return 0;
    return (Node_82B1F310 *)v;
}

static __forceinline unsigned char IsKind_82B1F310(Rec_82B1F310 *r)
{
    return r->op == 0x56 || r->op == 0x57;
}

static __forceinline int BitTest_82B1F310(const unsigned int *bits, unsigned int i)
{
    return (bits[(i >> 5) + 1] & (1 << (i & 31))) != 0;
}

void fn_82B1F310(Obj_82B1F310 *o, void *key, char *pending, Node_82B1F310 *ref)
{
    Node_82B1F310 *n;
    Rec_82B1F310 *rec;
    Node_82B1F310 *t;
    int off;

    if ((o->flags & 0x400) == 0)
        return;

    if (*pending != 0) {
        fn_82B44B88();
        *pending = 0;
    }

    n = ListFirst_82B1F310(o);
    if (n != 0) {
        do {
            if (((key != 0 && n->key == key) ||
                 (ref != 0 && BitTest_82B1F310(n->bits, ref->id))) &&
                (rec = fn_82AD2020(o, n)) != 0) {
                if (IsKind_82B1F310(rec)) {
                    off = fn_82ABDD90(o, rec->op, rec->a, rec->b);
                    t = *(Node_82B1F310 **)((char *)(rec - 1) + off);
                    t->mark = 1;
                }
            }
            n = ListNext_82B1F310(n);
        } while (n != 0);
    }

    fn_82B18F40(o, 1);

    n = ListFirst_82B1F310(o);
    if (n != 0) {
        do {
            if ((unsigned char)n->mark) {
                n->mark = 0;
                if ((unsigned char)n->flag12)
                    fn_82B18218(o, n, pending);
            }
            n = ListNext_82B1F310(n);
        } while (n != 0);
    }
}
