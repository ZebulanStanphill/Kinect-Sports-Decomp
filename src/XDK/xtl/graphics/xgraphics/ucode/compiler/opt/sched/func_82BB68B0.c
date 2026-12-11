typedef struct Node Node;
typedef struct Q Q;

typedef struct Arr {
    int pad0;
    unsigned count; /* 0x4 */
    Node **data;    /* 0x8 */
} Arr;

typedef struct QVt {
    void *s[11];
    void *(*f2c)(Q *); /* 0x2c */
} QVt;

struct Q {
    QVt *vt; /* 0x0 */
    int pad4;
    int next; /* 0x8 */
    int padc[2];
    int count; /* 0x14 */
    int pad18[8];
    unsigned bit; /* 0x38 */
    int pad3c[42];
    unsigned flags; /* 0xe4 */
    int pade8;
    Q *elems[1]; /* 0xec */
};

typedef struct NVt {
    void *s[2];
    unsigned char (*f8)(Node *); /* 0x8 */
} NVt;

struct Node {
    NVt *vt; /* 0x0 */
    int pad4;
    int next; /* 0x8 */
    int padc[4];
    Q *qlist; /* 0x1c */
    int pad20[6];
    Arr *arr38; /* 0x38 */
    Arr *arr3c; /* 0x3c */
    int pad40[9];
    unsigned *bs64; /* 0x64 */
    unsigned *bs68; /* 0x68 */
};

typedef struct S550_82BB68B0 {
    int pad0;
    void *v; /* 0x4 */
} S550_82BB68B0;

typedef struct Sub_82BB68B0 {
    char pad[0x550];
    S550_82BB68B0 *p550;
} Sub_82BB68B0;

typedef struct Ctx_82BB68B0 {
    int pad0[3];
    Sub_82BB68B0 *sub; /* 0xc */
    char pad10[0x70];
    char f80[8]; /* 0x80 */
    Node *head;  /* 0x88 */
} Ctx_82BB68B0;

typedef struct A_82BB68B0 {
    char pad[0x5b0];
    int x; /* 0x5b0 */
} A_82BB68B0;

typedef struct P_82BB68B0 {
    A_82BB68B0 *a;
    Ctx_82BB68B0 *b;
} P_82BB68B0;

extern unsigned *fn_82BA0FD8(void *v, int x);
extern Node **fn_82BA4058(Ctx_82BB68B0 *c);
extern int fn_82BBFE28(void *p);

static __forceinline Node **Arr_At(Arr *a, unsigned k)
{
    if (k < a->count)
        return &a->data[k];
    return 0;
}

static __forceinline unsigned char Arr_Get(Arr *a, unsigned i, unsigned offset, Node **out)
{
    if (i > a->count)
        return 0;
    *out = *(Node **)(offset + (char *)a->data);
    return 1;
}

static __forceinline void Bs_Set(unsigned *bs, unsigned bit)
{
    bs[(bit >> 5) + 2] = (1u << (bit & 31)) | bs[(bit >> 5) + 2];
}

static __forceinline void Bs_Clear(unsigned *d)
{
    unsigned k;
    for (k = 0; k < d[0]; k++)
        d[k + 2] = 0;
}

static __forceinline void Bs_Copy(unsigned *d, unsigned *s)
{
    unsigned k;
    for (k = 0; k < d[0]; k++)
        d[k + 2] = s[k + 2];
}

static __forceinline void Bs_Or(unsigned *d, unsigned *s)
{
    unsigned k;
    for (k = 0; k < d[0]; k++)
        d[k + 2] = s[k + 2] | d[k + 2];
}

static __forceinline unsigned char Bs_Contains(unsigned *a, unsigned *b)
{
    int k;
    for (k = 0; k < a[0]; k++) {
        if ((b[k + 2] | a[k + 2]) != a[k + 2])
            return 0;
    }
    return 1;
}

void fn_82BB68B0(P_82BB68B0 *p)
{
    Node *node = p->b->head;
    void *v = p->b->sub->p550->v;
    Node **list;
    unsigned char changed;

    while (node->next != 0) {
        Q *q;
        A_82BB68B0 *a2;
        a2 = p->a;
        node->bs68 = fn_82BA0FD8(v, a2->x);
        node->bs64 = fn_82BA0FD8(v, p->a->x);
        for (q = node->qlist; q->next != 0; q = (Q *)q->next) {
            if (q->flags & 1) {
                int i;
                for (i = 1; i <= q->count; i++) {
                    Q *e = q->elems[i - 1];
                    if ((unsigned char)((e->flags >> 6) & 1) != 0) {
                        if (q->vt->f2c(q) != 0) {
                            Node **pp = Arr_At(node->arr3c, i - 1);
                            Bs_Set((*pp)->bs64, e->bit);
                        } else {
                            Bs_Set(node->bs64, e->bit);
                        }
                    }
                }
            }
        }
        node = (Node *)node->next;
    }

    list = fn_82BA4058(p->b);
    do {
        int i;
        changed = 0;
        for (i = 1; i <= fn_82BBFE28(p->b->f80); i++) {
            Node *obj = list[i];
            if (obj->vt->f8(obj) == 0) {
                unsigned j, offset;
                Node *e;
                unsigned char first;
                Bs_Clear(obj->bs68);
                first = 1;
                e = 0;
                for (offset = 0, j = 1; Arr_Get(obj->arr38, j, offset, &e); j++, offset += 4) {
                    if (first) {
                        Bs_Copy(obj->bs68, e->bs64);
                        first = 0;
                    } else {
                        Bs_Or(obj->bs68, e->bs64);
                    }
                }
                if (!Bs_Contains(obj->bs64, obj->bs68)) {
                    changed = 1;
                    Bs_Or(obj->bs64, obj->bs68);
                }
            }
        }
    } while (changed);
}
