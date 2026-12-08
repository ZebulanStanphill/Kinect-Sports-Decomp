typedef struct Node_82B1E618 Node_82B1E618;
typedef struct Elem_82B1E618 Elem_82B1E618;

struct Elem_82B1E618 {
    unsigned int bits;              /* 0x00 */
    int f4;                         /* 0x04 */
    Elem_82B1E618 *next;            /* 0x08 */
    Node_82B1E618 *owner;           /* 0x0c */
    void *f10;                      /* 0x10 */
};

struct Node_82B1E618 {
    int f0;                         /* 0x00 */
    Elem_82B1E618 *head;            /* 0x04 */
    unsigned int flags;             /* 0x08 */
    unsigned int hi : 16;           /* 0x0c */
    unsigned int comps : 16;        /* 0x0e */
    int f10;
    int f14;
    int f18;
    int f1c;                        /* 0x1c */
    int f20;
    unsigned int link[2];           /* 0x24 */
};

typedef struct {
    unsigned int : 19;
    unsigned int mask : 4;
    unsigned int : 9;
    Node_82B1E618 *node;
    int f8;
} Entry_82B1E618;

typedef struct {
    char pad[0x15c];
    Entry_82B1E618 ents[15];        /* 0x15c */
    int f210;
    int f214;
    unsigned int count;             /* 0x218 */
} Ctx_82B1E618;

extern unsigned char fn_82B85910(Node_82B1E618 *a, Node_82B1E618 *b);
extern Node_82B1E618 *fn_82B841E8(Ctx_82B1E618 *ctx, int a, int b, int c, int d, unsigned int e);
extern void fn_82B8AC10(Ctx_82B1E618 *ctx, Node_82B1E618 *n, int a, int b);
extern unsigned int lbl_83223CC8;
extern unsigned int lbl_83223CBC[3];

static int notNull_82B1E618(Elem_82B1E618 *p)
{
    if (p)
        return 1;
    return 0;
}

void fn_82B1E618(Ctx_82B1E618 *ctx, int param_2, Node_82B1E618 *a, int off, int param_5,
                 Node_82B1E618 *b)
{
    unsigned int na;
    unsigned int nb;
    unsigned int total;
    Node_82B1E618 *sel;
    Node_82B1E618 *n;
    unsigned int *sl;
    unsigned int *nl;
    Elem_82B1E618 **pp;
    Elem_82B1E618 *e;
    unsigned int i;
    unsigned int j;

    na = (a->flags >> 14) & 7;
    nb = (b->flags >> 14) & 7;
    total = nb + na + off;
    sel = a;
    if (fn_82B85910(a, b))
        sel = b;
    n = fn_82B841E8(ctx, sel->f1c, 0, 0x71, 0, total);

    sl = (unsigned int *)(((unsigned int)sel & ~1) + 0x24);
    nl = (unsigned int *)(((unsigned int)n & ~1) + 0x24);
    nl[0] = sl[0];
    *(unsigned int *)(sl[0] & ~1) = (unsigned int)nl - 0x24;
    nl[1] = (unsigned int)sl - 0x24;
    sl[0] = (unsigned int)(nl + 1);
    n->flags |= 0x800000;

    pp = &a->head;
    while (notNull_82B1E618(e = *pp)) {
        if (e->f10 != 0) {
            Elem_82B1E618 **q = &e->owner->head;
            while (*q != e)
                q = &(*q)->next;
            *q = e->next;
            e->next = n->head;
            n->head = e;
            e->owner = n;
        }
        if (*pp == e)
            pp = &e->next;
    }

    if ((lbl_83223CC8 & 1) == 0) {
        lbl_83223CC8 |= 1;
        lbl_83223CBC[0] = 0xf9;
        lbl_83223CBC[1] = 0xfe;
        lbl_83223CBC[2] = 0xff;
    }

    pp = &b->head;
    while (notNull_82B1E618(e = *pp)) {
        if (e->f10 != 0) {
            Elem_82B1E618 **q = &e->owner->head;
            unsigned int v;
            while (*q != e)
                q = &(*q)->next;
            *q = e->next;
            e->next = n->head;
            n->head = e;
            v = e->bits;
            e->owner = n;
            if (v & 0x0e000000) {
                unsigned int x = lbl_83223CBC[na + off - 1];
                e->bits = ((((x >> (v >> 10 & 6) & 3) << 2 | x >> (v >> 8 & 6) & 3) << 2 |
                            x >> (v >> 6 & 6) & 3) << 2 | x >> (v >> 4 & 6) & 3) << 5 |
                          v & 0xffffe01f;
            }
        }
        if (*pp == e)
            pp = &e->next;
    }

    for (i = 0; i < na; i++) {
        unsigned int sh = i * 4;
        unsigned int mask = 0xf << sh;
        unsigned int val = ((a->comps >> (unsigned short)sh) & 0xf) << sh;
        if ((n->comps & mask) != val)
            n->comps = (n->comps & ~mask) | val;
    }

    for (j = 0; j < nb; j++) {
        unsigned int sh = (na + off + j) * 4;
        unsigned int mask = 0xf << sh;
        unsigned int val = ((b->comps >> (unsigned short)(j * 4)) & 0xf) << sh;
        if ((n->comps & mask) != val)
            n->comps = (n->comps & ~mask) | val;
    }

    for (i = 0; i < ctx->count; i++) {
        Entry_82B1E618 *ent = &ctx->ents[i];
        if (ent->node == a)
            ent->node = n;
        if (ent->node == b) {
            ent->node = n;
            ent->mask = ent->mask << (na + off);
        }
    }

    fn_82B8AC10(ctx, a, 0, 1);
    fn_82B8AC10(ctx, b, 0, 1);
}
