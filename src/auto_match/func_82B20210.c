typedef struct Node_82B20210 Node_82B20210;
typedef struct Link_82B20210 Link_82B20210;
typedef struct Rec_82B20210 Rec_82B20210;
typedef struct Slot_82B20210 Slot_82B20210;
typedef struct Owner_82B20210 Owner_82B20210;

struct Link_82B20210 {
    Node_82B20210 *obj;     /* 0x00 */
    int f4;                 /* 0x04 */
    Link_82B20210 *next;    /* 0x08 */
};

struct Node_82B20210 {
    int f0;                 /* 0x00 */
    unsigned int next;      /* 0x04 tagged pointer */
    int f8;                 /* 0x08 */
    Link_82B20210 *links;   /* 0x0c */
    int pad10[17];          /* 0x10 */
    unsigned int bits[1];   /* 0x54 */
};

struct Rec_82B20210 {
    unsigned int n;         /* 0x00 */
    Rec_82B20210 *next;     /* 0x04 */
};

struct Slot_82B20210 {
    int f0;                 /* 0x00 */
    int f4;                 /* 0x04 */
    int f8;                 /* 0x08 */
    void *fc;               /* 0x0c */
    void *f10;              /* 0x10 */
    int f14;                /* 0x14 */
    int f18;                /* 0x18 */
    int f1c;                /* 0x1c */
    int f20;                /* 0x20 */
    unsigned int pad24 : 31; /* 0x24 */
    unsigned int flag : 1;
    Rec_82B20210 *list;     /* 0x28 */
    int f2c[6];             /* 0x2c .. 0x44 */
};

struct Owner_82B20210 {
    int f0;                 /* 0x000 */
    unsigned int first;     /* 0x004 */
    int pad8[152];          /* 0x008 */
    Slot_82B20210 *base;    /* 0x268 */
};

extern void *fn_82ABE250(Owner_82B20210 *owner, int a, int b);

static __forceinline int notNull(Link_82B20210 *p)
{
    if (p)
        return 1;
    return 0;
}

static __forceinline Node_82B20210 *untag(unsigned int v)
{
    if (v & 1)
        return 0;
    return (Node_82B20210 *)v;
}

static __forceinline unsigned int testBit(Node_82B20210 *n, unsigned int i)
{
    return (n->bits[i >> 5] >> (i & 31)) & 1;
}

void fn_82B20210(Owner_82B20210 *owner, Slot_82B20210 *s)
{
    Node_82B20210 *n;
    unsigned int idx;
    Link_82B20210 *e;
    Rec_82B20210 *rec;

    s->list = 0;
    for (n = untag(owner->first); n != 0;
         n = untag(((Node_82B20210 *)((unsigned int)n & ~1u))->next)) {
        idx = s - owner->base;
        if (testBit(n, idx)) {
            e = n->links;
            while (notNull(e)) {
                if (testBit(e->obj, idx) == 0) {
                    if (e->obj != 0) {
                        rec = (Rec_82B20210 *)fn_82ABE250(owner, 0x14, 0x28);
                        rec->n = (unsigned int)n;
                        rec->next = s->list;
                        s->list = rec;
                    }
                    break;
                }
                e = e->next;
            }
        }
    }
    s->flag = (&s->list->next->n != 0);
    if (!s->flag)
        s->f10 = (void *)s->list->n;
    else
        s->f10 = 0;
    if (s->f10 != 0 && s->fc == 0)
        s->fc = s->f10;
}
